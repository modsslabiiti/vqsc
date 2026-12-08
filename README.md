SC.m: Program For Spectral Clustering without sampling
Main.m: Program For UPGMA and NJ
vq_phylo: Program For VQUPGMA and VQNJ
trash.m: Program For VQSC
SpectralClustering.m: Function for performing SC. This function is called from all the above files.
All the files above are self explanatory.
Please refer the matlab documentation if there is any doubt in the functions used in the programs.
trash is the most important program as it is code of VQSC. This is explained in the end.
===================================================================================
snphylo.output.fasta: it is a FASTA file where 31 sequences are present after pre-processing.
This is the actual data used for experiemtations.
(As there are many unwanted SNPs. So we obtained this reduced number of SNPs.
Please read paper for clarification.)
==================================================================================
Other MATLAB file are just for practise. The main code for the functions are in the 4 files mentioned above.
==================================================================================
dataset folder: contains dummy dataset (not used for experiements)
SimilarityGraph folder: contains the code for three types of similarity matrices (again not used)
===================================================================================
trash.m
---------------------------
* if else statements are for assigning the characters from fasta file to numbers.
* k-medoids obtain the 16 representative sequences from 31. The index of these 16 are stored in "idx".
*s(:,1)=seqs(:,13)==> This extract the 13th sequence from "seqs" and store in "s". Similarly others.
* We are storing 16 sequences from "seqs" to "s", whose index is as given in "idx".
* Next, we obtain the distance matrix using alignment score, specify the number of clusters and perform 
clustering. We use different values of sigma, hence the loop of i = 1 to n. Store the silhouette value that is maximum.
===========================================================================================
