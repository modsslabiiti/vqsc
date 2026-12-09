# Vector Quantized Spectral Clustering (VQSC)

This repository contains the MATLAB implementation of the methods described in the following paper:

## MATLAB Files

- **SC.m:** Program for spectral clustering without sampling.
- **Main.m:** Program for UPGMA and NJ.
- **vq_phylo:** Program for VQUPGMA and VQNJ.
- **trash.m:** Program for VQSC.
- **SpectralClustering.m:** Function for performing spectral clustering. This function is called from all the above files.

All the files are self-explanatory. Please refer to the MATLAB documentation if there is any doubt about the functions used in the programs.

The main code is contained in the four files mentioned above. Other MATLAB files are included for practice.

## Dataset

- **snphylo.output.fasta:** A FASTA file containing 31 sequences after preprocessing. This is the actual dataset used for the experiments.

As there were many unwanted SNPs, we obtained this reduced number of SNPs. Please refer to the paper for further clarification.

- **dataset/**: Contains a dummy dataset (not used for experiments).
- **SimilarityGraph/**: Contains the code for three types of similarity matrices (not used for experiments).

## Description of VQSC (`trash.m`)

`trash.m` is the most important program, as it contains the implementation of VQSC. The following explains its main steps:

1. The `if-else` statements assign numerical values to the characters in the FASTA file.
2. K-medoids selects 16 representative sequences from the 31 sequences. The indices of these 16 sequences are stored in `idx`.
3. For example, `s(:,1)=seqs(:,13)` extracts the 13th sequence from `seqs` and stores it in `s`. Similarly, the other representative sequences are extracted.
4. The 16 sequences are stored in `s` from `seqs`, using the indices specified in `idx`.
5. Next, the distance matrix is obtained using the alignment score. The number of clusters is specified, and clustering is performed.
6. Different values of sigma are used in the loop (`i = 1` to `n`). The corresponding silhouette values are stored, and the maximum silhouette value is selected.

## Requirements

- MATLAB
- MATLAB functions and toolboxes required by the programs.

Please refer to the MATLAB documentation for details about the functions used in the implementation.

## Citation

If you use this code in your research, please cite:

```bibtex
@article{shastri2019vector,
  title={Vector quantized spectral clustering applied to whole genome sequences of plants},
  author={Shastri, Aditya A and Ahuja, Kapil and Ratnaparkhe, Milind B and Shah, Aditya and Gagrani, Aishwary and Lal, Anant},
  journal={Evolutionary Bioinformatics},
  volume={15},
  pages={1176934319836997},
  year={2019},
  publisher={SAGE Publications, Sage UK: London, England}
}
```
