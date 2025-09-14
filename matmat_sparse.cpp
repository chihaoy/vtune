#include <iostream>
// #include <fstream>
// #include <string>
// #include <vector>
// #include <sstream>
// #include <algorithm>
// // #include <iomanip>
// #include "/opt/intel/oneapi/vtune/latest/include/ittnotify.h"
// // // CRITICAL: Must be placed before #include <mkl.h> to enable 64-bit integers
// // #define MKL_64BIT_INTEGERS
// // #include </opt/intel/oneapi/mkl/2025.0/include/mkl.h>
long long fib(int n) {
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2);
}
// void dummy_spmm_loop(sparse_matrix_t A, sparse_matrix_t& C, int iterations = 50000) {
void dummy_spmm_loop() {
    // for (int i = 0; i < iterations; i++) {
    //     if (C != nullptr) {
    //         mkl_sparse_destroy(C);
    //         C = nullptr;
    //     }
    //     // Repeated MKL sparse-sparse multiplication
    //     mkl_sparse_spmm(SPARSE_OPERATION_NON_TRANSPOSE, A, A, &C);

    // }
    //print fib(100)


    for (int i = 0; i < 40; i++) {
        std::cout << fib(45) << std::endl;
    }   
    
    

}

// Helper function to print a summary of a matrix in CSR format
// void print_csr_matrix_summary(const std::string& name, MKL_INT rows, MKL_INT cols, MKL_INT nnz, double* values, MKL_INT* col_indx, MKL_INT* row_ptr) {
//     std::cout << "Matrix " << name << " (CSR format):" << std::endl;
//     std::cout << " -> Dimensions: " << rows << "x" << cols << std::endl;
//     std::cout << " -> Non-zeros (NNZ): " << nnz << std::endl;

//     // Print the first few non-zero elements as a sample
//     MKL_INT print_count = (nnz > 10) ? 10 : nnz;
//     if (print_count == 0) {
//         std::cout << " -> Matrix is empty." << std::endl;
//         return;
//     }

//     std::cout << " -> First " << print_count << " non-zero entries (row, col, value):" << std::endl;
//     std::cout << std::fixed << std::setprecision(4);

//     MKL_INT printed = 0;
//     for (MKL_INT r = 0; r < rows && printed < print_count; ++r) {
//         for (MKL_INT i = row_ptr[r]; i < row_ptr[r + 1] && printed < print_count; ++i) {
//             std::cout << "      (" << r << ", " << col_indx[i] << ")\t-> " << values[i] << std::endl;
//             printed++;
//         }
//     }
//     if (nnz > print_count) {
//         std::cout << "      ..." << std::endl;
//     }
// }

int main(int argc, char* argv[]) {
    // if (argc < 2) {
    //     std::cerr << "Usage: " << argv[0] << " <matrix_market_file.mtx>" << std::endl;
    //     return 1;
    // }

    // std::string filename = argv[1];
    // std::ifstream file(filename);

    // if (!file.is_open()) {
    //     std::cerr << "Error: Could not open file " << filename << std::endl;
    //     return 1;
    // }

    // // --- Read Matrix Market File (COO format) ---
    // MKL_INT mtx_rows = 0, mtx_cols = 0, mtx_nnz_read = 0;
    // std::vector<MKL_INT> coo_row_indices;
    // std::vector<MKL_INT> coo_col_indices;
    // std::vector<double> coo_values;
    // bool is_symmetric = false;
    // std::string line;

    // // Skip comments and find the header line
    // while (std::getline(file, line)) {
    //     if (line[0] == '%') {
    //         if (line.find("symmetric") != std::string::npos) is_symmetric = true;
    //         continue;
    //     }
    //     std::stringstream ss(line);
    //     ss >> mtx_rows >> mtx_cols >> mtx_nnz_read;
    //     break; // Header found
    // }

    // std::cout << "Reading matrix from: " << filename << std::endl;
    // std::cout << "Properties: " << mtx_rows << "x" << mtx_cols << ", " << mtx_nnz_read << " non-zeros." << std::endl;
    // if (is_symmetric) std::cout << "Matrix is symmetric. Expanding entries." << std::endl;

    // // Reserve memory for all entries
    // coo_row_indices.reserve(is_symmetric ? mtx_nnz_read * 2 : mtx_nnz_read);
    // coo_col_indices.reserve(is_symmetric ? mtx_nnz_read * 2 : mtx_nnz_read);
    // coo_values.reserve(is_symmetric ? mtx_nnz_read * 2 : mtx_nnz_read);

    // MKL_INT r, c;
    // double val;
    // while (file >> r >> c >> val) {
    //     // Matrix Market is 1-based, MKL is 0-based
    //     coo_row_indices.push_back(r - 1);
    //     coo_col_indices.push_back(c - 1);
    //     coo_values.push_back(val);
    //     if (is_symmetric && r != c) {
    //         coo_row_indices.push_back(c - 1);
    //         coo_col_indices.push_back(r - 1);
    //         coo_values.push_back(val);
    //     }
    // }
    // file.close();

    // MKL_INT final_nnz_coo = coo_values.size();
    // std::cout << "Total non-zeros after processing symmetry: " << final_nnz_coo << std::endl << std::endl;

    // // --- MKL Processing ---
    // sparse_matrix_t cooA = NULL, csrA = NULL, csrC = NULL;

    // // 1. Create a matrix handle in COO format from the data read from the file.
    // mkl_sparse_d_create_coo(&cooA, SPARSE_INDEX_BASE_ZERO, mtx_rows, mtx_cols, final_nnz_coo, coo_row_indices.data(), coo_col_indices.data(), coo_values.data());

    // // 2. Convert the COO matrix to CSR format. This is the recommended format for multiplication.
    // //    MKL handles the sorting and summing of duplicate entries internally.
    // mkl_sparse_convert_csr(cooA, SPARSE_OPERATION_NON_TRANSPOSE, &csrA);

    // // After conversion, we don't need the COO matrix anymore.
    // mkl_sparse_destroy(cooA);

    // // 3. Perform the sparse-sparse matrix multiplication: C = A * A
    // std::cout << "Performing sparse-sparse matrix multiplication C = A * A..." << std::endl;
    // sparse_status_t status = mkl_sparse_spmm(SPARSE_OPERATION_NON_TRANSPOSE, csrA, csrA, &csrC);
    dummy_spmm_loop();
    // if (status != SPARSE_STATUS_SUCCESS) {
    //     std::cerr << "ERROR: mkl_sparse_spmm returned status " << status << std::endl;
    //     mkl_sparse_destroy(csrA);
    //     return 1;
    // }
    // std::cout << "Multiplication successful." << std::endl << std::endl;

    // // --- Export and Print Results ---
    // MKL_INT Crows, Ccols;
    // sparse_index_base_t Cindexing;
    // double* Cvalues;
    // MKL_INT *Ccol_indx, *Crow_ptr_begin, *Crow_ptr_end;

    // // Export the resulting matrix C to access its data
    // mkl_sparse_d_export_csr(csrC, &Cindexing, &Crows, &Ccols, &Crow_ptr_begin, &Crow_ptr_end, &Ccol_indx, &Cvalues);

    // // Calculate the number of non-zeros in C from its row pointers
    // MKL_INT Cnnz = Crow_ptr_end[Crows - 1];
    // print_csr_matrix_summary("C (Result)", Crows, Ccols, Cnnz, Cvalues, Ccol_indx, Crow_ptr_begin);

    // // --- Clean up MKL resources ---
    // mkl_sparse_destroy(csrA);
    // mkl_sparse_destroy(csrC);

    // std::cout << "\nResources released." << std::endl;

    return 0;
}
