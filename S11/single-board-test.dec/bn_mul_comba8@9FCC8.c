_DWORD *__fastcall bn_mul_comba8(_DWORD *result, unsigned int *a2, unsigned int *a3)
{
  unsigned __int64 v3; // r4
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r6
  unsigned __int64 v6; // r4
  int v7; // r12
  unsigned int v8; // r4
  unsigned __int64 v9; // r6
  bool v10; // cf
  __int64 v11; // r8
  unsigned __int64 v12; // r4
  unsigned __int64 v13; // r6
  int v14; // r8
  unsigned __int64 v15; // r10
  __int64 v16; // r4
  int v17; // r12
  int v18; // r8
  unsigned __int64 v19; // r6
  int v20; // r8
  __int64 v21; // r4
  __int64 v22; // r8
  __int64 v23; // r4
  __int64 v24; // r6
  int v25; // r8
  __int64 v26; // r6
  int v27; // r12
  __int64 v28; // r8
  int v29; // r8
  __int64 v30; // r4
  __int64 v31; // r6
  int v32; // r8
  __int64 v33; // r4
  __int64 v34; // r8
  int v35; // r12
  unsigned __int64 v36; // r6
  int v37; // r10
  int v38; // r12
  unsigned __int64 v39; // r4
  int v40; // r12
  unsigned __int64 v41; // r6
  int v42; // r12
  unsigned __int64 v43; // r4
  int v44; // r12
  unsigned __int64 v45; // r6
  unsigned __int64 v46; // r8
  __int64 v47; // r4
  unsigned __int64 v48; // r6
  int v49; // r12
  __int64 v50; // r8
  int v51; // r8
  __int64 v52; // r4
  int v53; // r8
  unsigned __int64 v54; // r6
  int v55; // r8
  __int64 v56; // r4
  unsigned __int64 v57; // r6
  int v58; // r8
  __int64 v59; // r4
  __int64 v60; // r8
  int v61; // r12
  unsigned __int64 v62; // r6
  int v63; // r10
  int v64; // r12
  unsigned __int64 v65; // r4
  int v66; // r12
  unsigned __int64 v67; // r6
  int v68; // r12
  unsigned __int64 v69; // r4
  int v70; // r12
  unsigned __int64 v71; // r6
  int v72; // r12
  unsigned __int64 v73; // r4
  int v74; // r12
  unsigned __int64 v75; // r6
  unsigned __int64 v76; // r8
  __int64 v77; // r4
  unsigned __int64 v78; // r6
  int v79; // r12
  __int64 v80; // r8
  int v81; // r8
  __int64 v82; // r4
  int v83; // r8
  unsigned __int64 v84; // r6
  int v85; // r8
  __int64 v86; // r4
  unsigned __int64 v87; // r6
  int v88; // r8
  __int64 v89; // r4
  __int64 v90; // r8
  int v91; // r12
  unsigned __int64 v92; // r6
  int v93; // r10
  int v94; // r12
  unsigned __int64 v95; // r4
  int v96; // r12
  unsigned __int64 v97; // r6
  int v98; // r12
  unsigned __int64 v99; // r4
  int v100; // r12
  unsigned __int64 v101; // r6
  unsigned __int64 v102; // r8
  int v103; // r10
  unsigned __int64 v104; // r6
  int v105; // r12
  int v106; // r10
  unsigned __int64 v107; // r4
  int v108; // r10
  unsigned __int64 v109; // r6
  int v110; // r10
  unsigned __int64 v111; // r4
  unsigned __int64 v112; // r8
  int v113; // r12
  unsigned __int64 v114; // r6
  int v115; // r10
  int v116; // r12
  unsigned __int64 v117; // r4
  int v118; // r12
  unsigned __int64 v119; // r6
  unsigned __int64 v120; // r8
  int v121; // r10
  unsigned __int64 v122; // r6
  int v123; // r12
  int v124; // r10
  unsigned __int64 v125; // r4
  unsigned __int64 v126; // r8
  int v127; // r12
  unsigned __int64 v128; // r6
  int v129; // r3
  unsigned int v130; // r1
  unsigned int v131; // r2
  unsigned __int64 v132; // r4
  int v133; // r8

  v3 = *a3 * (unsigned __int64)*a2;
  *result = v3;
  v4 = *a2 * (unsigned __int64)a3[1] + HIDWORD(v3);
  v5 = a2[1] * (unsigned __int64)*a3 + (unsigned int)v4;
  result[1] = v5;
  v6 = a2[2] * (unsigned __int64)*a3 + (unsigned int)(HIDWORD(v4) + HIDWORD(v5));
  if ( __CFADD__(HIDWORD(v4), HIDWORD(v5)) )
  {
    v133 = HIDWORD(v6) + 1;
    if ( HIDWORD(v6) == -1 )
    {
      v7 = 1;
      goto LABEL_x9FD14;
    }
  }
  else
  {
    v133 = (a2[2] * (unsigned __int64)*a3 + (unsigned int)(HIDWORD(v4) + HIDWORD(v5))) >> 32;
  }

  v7 = 0;

LABEL_x9FD14:
  v8 = a2[1] * a3[1] + v6;
  HIDWORD(v11) = 0;
  v9 = a2[1] * (unsigned __int64)a3[1] + v8;
  v10 = __CFADD__(v133, HIDWORD(v9));
  LODWORD(v11) = v133 + HIDWORD(v9);
  if ( v10 )
  {
    ++v7;
  }

  v12 = *a2 * (unsigned __int64)a3[2] + v8;
  result[2] = v12;
  if ( __CFADD__((_DWORD)v11, HIDWORD(v12)) )
  {
    ++v7;
  }

  v13 = *a2 * (unsigned __int64)a3[3] + (unsigned int)(v11 + HIDWORD(v12));
  v14 = v7 + HIDWORD(v13);
  v15 = a2[1] * (unsigned __int64)a3[2] + (unsigned int)v13;
  v16 = a3[1];
  v17 = __CFADD__(v7, HIDWORD(v13));
  v10 = __CFADD__(v14, HIDWORD(v15));
  v18 = v14 + HIDWORD(v15);
  v19 = a2[2] * (unsigned __int64)(unsigned int)v16 + (unsigned int)v15;
  if ( v10 )
  {
    ++v17;
  }

  LODWORD(v16) = a2[2] * v16 + v15;
  v10 = __CFADD__(v18, HIDWORD(v19));
  v20 = v18 + HIDWORD(v19);
  if ( v10 )
  {
    ++v17;
  }

  v21 = a2[3] * (unsigned __int64)*a3 + v16;
  result[3] = v21;
  v10 = __CFADD__(v20, HIDWORD(v21));
  LODWORD(v11) = v20 + HIDWORD(v21);
  if ( v10 )
  {
    ++v17;
  }

  v22 = a2[4] * (unsigned __int64)*a3 + v11;
  HIDWORD(v23) = 0;
  v24 = (unsigned int)v22;
  v25 = v17 + HIDWORD(v22);
  v26 = a2[3] * (unsigned __int64)a3[1] + v24;
  v27 = __CFADD__(v17, HIDWORD(v22));
  LODWORD(v28) = v25 + HIDWORD(v26);
  LODWORD(v23) = v26;
  v10 = __CFADD__((_DWORD)v28, HIDWORD(v26));
  v28 = (unsigned int)v28;
  HIDWORD(v26) = 0;
  if ( v10 )
  {
    ++v27;
  }

  v30 = a2[2] * (unsigned __int64)a3[2] + v23;
  LODWORD(v26) = v30;
  v10 = __CFADD__((_DWORD)v28, HIDWORD(v30));
  v29 = v28 + HIDWORD(v30);
  HIDWORD(v30) = 0;
  if ( v10 )
  {
    ++v27;
  }

  v31 = a2[1] * (unsigned __int64)a3[3] + v26;
  LODWORD(v30) = v31;
  v10 = __CFADD__(v29, HIDWORD(v31));
  v32 = v29 + HIDWORD(v31);
  if ( v10 )
  {
    ++v27;
  }

  v33 = *a2 * (unsigned __int64)a3[4] + v30;
  result[4] = v33;
  v10 = __CFADD__(v32, HIDWORD(v33));
  LODWORD(v28) = v32 + HIDWORD(v33);
  if ( v10 )
  {
    ++v27;
  }

  v34 = *a2 * (unsigned __int64)a3[5] + v28;
  v10 = __CFADD__(v27, HIDWORD(v34));
  v35 = v27 + HIDWORD(v34);
  v36 = a2[1] * (unsigned __int64)a3[4] + (unsigned int)v34;
  v37 = v10;
  v10 = __CFADD__(v35, HIDWORD(v36));
  v38 = v35 + HIDWORD(v36);
  if ( v10 )
  {
    ++v37;
  }

  v39 = a2[2] * (unsigned __int64)a3[3] + a2[1] * a3[4] + (unsigned int)v34;
  v10 = __CFADD__(v38, HIDWORD(v39));
  v40 = v38 + HIDWORD(v39);
  if ( v10 )
  {
    ++v37;
  }

  v41 = a2[3] * (unsigned __int64)a3[2] + a2[2] * a3[3] + a2[1] * a3[4] + (_DWORD)v34;
  v10 = __CFADD__(v40, HIDWORD(v41));
  v42 = v40 + HIDWORD(v41);
  if ( v10 )
  {
    ++v37;
  }

  v43 = a2[4] * (unsigned __int64)a3[1] + a2[3] * a3[2] + a2[2] * a3[3] + a2[1] * a3[4] + (_DWORD)v34;
  v10 = __CFADD__(v42, HIDWORD(v43));
  v44 = v42 + HIDWORD(v43);
  if ( v10 )
  {
    ++v37;
  }

  v45 = a2[5] * (unsigned __int64)*a3 + a2[4] * a3[1] + a2[3] * a3[2] + a2[2] * a3[3] + a2[1] * a3[4] + (_DWORD)v34;
  result[5] = v45;
  if ( __CFADD__(v44, HIDWORD(v45)) )
  {
    ++v37;
  }

  v46 = a2[6] * (unsigned __int64)*a3 + (unsigned int)(v44 + HIDWORD(v45));
  HIDWORD(v47) = 0;
  v48 = a2[5] * (unsigned __int64)a3[1] + (unsigned int)v46;
  v49 = __CFADD__(v37, HIDWORD(v46));
  LODWORD(v50) = v37 + HIDWORD(v46) + HIDWORD(v48);
  LODWORD(v47) = v48;
  v10 = __CFADD__((_DWORD)v50, HIDWORD(v48));
  v50 = (unsigned int)v50;
  HIDWORD(v48) = 0;
  if ( v10 )
  {
    ++v49;
  }

  v52 = a2[4] * (unsigned __int64)a3[2] + v47;
  LODWORD(v48) = v52;
  v10 = __CFADD__((_DWORD)v50, HIDWORD(v52));
  v51 = v50 + HIDWORD(v52);
  HIDWORD(v52) = 0;
  if ( v10 )
  {
    ++v49;
  }

  v54 = a2[3] * (unsigned __int64)a3[3] + v48;
  LODWORD(v52) = v54;
  v10 = __CFADD__(v51, HIDWORD(v54));
  v53 = v51 + HIDWORD(v54);
  HIDWORD(v54) = 0;
  if ( v10 )
  {
    ++v49;
  }

  v56 = a2[2] * (unsigned __int64)a3[4] + v52;
  LODWORD(v54) = v56;
  v10 = __CFADD__(v53, HIDWORD(v56));
  v55 = v53 + HIDWORD(v56);
  HIDWORD(v56) = 0;
  if ( v10 )
  {
    ++v49;
  }

  v57 = a2[1] * (unsigned __int64)a3[5] + v54;
  LODWORD(v56) = v57;
  v10 = __CFADD__(v55, HIDWORD(v57));
  v58 = v55 + HIDWORD(v57);
  if ( v10 )
  {
    ++v49;
  }

  v59 = *a2 * (unsigned __int64)a3[6] + v56;
  result[6] = v59;
  v10 = __CFADD__(v58, HIDWORD(v59));
  LODWORD(v50) = v58 + HIDWORD(v59);
  if ( v10 )
  {
    ++v49;
  }

  v60 = *a2 * (unsigned __int64)a3[7] + v50;
  v10 = __CFADD__(v49, HIDWORD(v60));
  v61 = v49 + HIDWORD(v60);
  v62 = a2[1] * (unsigned __int64)a3[6] + (unsigned int)v60;
  v63 = v10;
  v10 = __CFADD__(v61, HIDWORD(v62));
  v64 = v61 + HIDWORD(v62);
  if ( v10 )
  {
    ++v63;
  }

  v65 = a2[2] * (unsigned __int64)a3[5] + a2[1] * a3[6] + (unsigned int)v60;
  v10 = __CFADD__(v64, HIDWORD(v65));
  v66 = v64 + HIDWORD(v65);
  if ( v10 )
  {
    ++v63;
  }

  v67 = a2[3] * (unsigned __int64)a3[4] + a2[2] * a3[5] + a2[1] * a3[6] + (_DWORD)v60;
  v10 = __CFADD__(v66, HIDWORD(v67));
  v68 = v66 + HIDWORD(v67);
  if ( v10 )
  {
    ++v63;
  }

  v69 = a2[4] * (unsigned __int64)a3[3] + a2[3] * a3[4] + a2[2] * a3[5] + a2[1] * a3[6] + (_DWORD)v60;
  v10 = __CFADD__(v68, HIDWORD(v69));
  v70 = v68 + HIDWORD(v69);
  if ( v10 )
  {
    ++v63;
  }

  v71 = a2[5] * (unsigned __int64)a3[2] + a2[4] * a3[3] + a2[3] * a3[4] + a2[2] * a3[5] + a2[1] * a3[6] + (_DWORD)v60;
  v10 = __CFADD__(v70, HIDWORD(v71));
  v72 = v70 + HIDWORD(v71);
  if ( v10 )
  {
    ++v63;
  }

  v73 = a2[6] * (unsigned __int64)a3[1]
      + a2[5] * a3[2]
      + a2[4] * a3[3]
      + a2[3] * a3[4]
      + a2[2] * a3[5]
      + a2[1] * a3[6]
      + (_DWORD)v60;
  v10 = __CFADD__(v72, HIDWORD(v73));
  v74 = v72 + HIDWORD(v73);
  if ( v10 )
  {
    ++v63;
  }

  v75 = a2[7] * (unsigned __int64)*a3
      + a2[6] * a3[1]
      + a2[5] * a3[2]
      + a2[4] * a3[3]
      + a2[3] * a3[4]
      + a2[2] * a3[5]
      + a2[1] * a3[6]
      + (_DWORD)v60;
  result[7] = v75;
  if ( __CFADD__(v74, HIDWORD(v75)) )
  {
    ++v63;
  }

  v76 = a2[7] * (unsigned __int64)a3[1] + (unsigned int)(v74 + HIDWORD(v75));
  HIDWORD(v77) = 0;
  v78 = a2[6] * (unsigned __int64)a3[2] + (unsigned int)v76;
  v79 = __CFADD__(v63, HIDWORD(v76));
  LODWORD(v80) = v63 + HIDWORD(v76) + HIDWORD(v78);
  LODWORD(v77) = v78;
  v10 = __CFADD__((_DWORD)v80, HIDWORD(v78));
  v80 = (unsigned int)v80;
  HIDWORD(v78) = 0;
  if ( v10 )
  {
    ++v79;
  }

  v82 = a2[5] * (unsigned __int64)a3[3] + v77;
  LODWORD(v78) = v82;
  v10 = __CFADD__((_DWORD)v80, HIDWORD(v82));
  v81 = v80 + HIDWORD(v82);
  HIDWORD(v82) = 0;
  if ( v10 )
  {
    ++v79;
  }

  v84 = a2[4] * (unsigned __int64)a3[4] + v78;
  LODWORD(v82) = v84;
  v10 = __CFADD__(v81, HIDWORD(v84));
  v83 = v81 + HIDWORD(v84);
  HIDWORD(v84) = 0;
  if ( v10 )
  {
    ++v79;
  }

  v86 = a2[3] * (unsigned __int64)a3[5] + v82;
  LODWORD(v84) = v86;
  v10 = __CFADD__(v83, HIDWORD(v86));
  v85 = v83 + HIDWORD(v86);
  HIDWORD(v86) = 0;
  if ( v10 )
  {
    ++v79;
  }

  v87 = a2[2] * (unsigned __int64)a3[6] + v84;
  LODWORD(v86) = v87;
  v10 = __CFADD__(v85, HIDWORD(v87));
  v88 = v85 + HIDWORD(v87);
  if ( v10 )
  {
    ++v79;
  }

  v89 = a2[1] * (unsigned __int64)a3[7] + v86;
  result[8] = v89;
  v10 = __CFADD__(v88, HIDWORD(v89));
  LODWORD(v80) = v88 + HIDWORD(v89);
  if ( v10 )
  {
    ++v79;
  }

  v90 = a2[2] * (unsigned __int64)a3[7] + v80;
  v10 = __CFADD__(v79, HIDWORD(v90));
  v91 = v79 + HIDWORD(v90);
  v92 = a2[3] * (unsigned __int64)a3[6] + (unsigned int)v90;
  v93 = v10;
  v10 = __CFADD__(v91, HIDWORD(v92));
  v94 = v91 + HIDWORD(v92);
  if ( v10 )
  {
    ++v93;
  }

  v95 = a2[4] * (unsigned __int64)a3[5] + a2[3] * a3[6] + (unsigned int)v90;
  v10 = __CFADD__(v94, HIDWORD(v95));
  v96 = v94 + HIDWORD(v95);
  if ( v10 )
  {
    ++v93;
  }

  v97 = a2[5] * (unsigned __int64)a3[4] + a2[4] * a3[5] + a2[3] * a3[6] + (_DWORD)v90;
  v10 = __CFADD__(v96, HIDWORD(v97));
  v98 = v96 + HIDWORD(v97);
  if ( v10 )
  {
    ++v93;
  }

  v99 = a2[6] * (unsigned __int64)a3[3] + a2[5] * a3[4] + a2[4] * a3[5] + a2[3] * a3[6] + (_DWORD)v90;
  v10 = __CFADD__(v98, HIDWORD(v99));
  v100 = v98 + HIDWORD(v99);
  if ( v10 )
  {
    ++v93;
  }

  v101 = a2[7] * (unsigned __int64)a3[2] + a2[6] * a3[3] + a2[5] * a3[4] + a2[4] * a3[5] + a2[3] * a3[6] + (_DWORD)v90;
  result[9] = v101;
  if ( __CFADD__(v100, HIDWORD(v101)) )
  {
    ++v93;
  }

  v102 = a2[7] * (unsigned __int64)a3[3] + (unsigned int)(v100 + HIDWORD(v101));
  v10 = __CFADD__(v93, HIDWORD(v102));
  v103 = v93 + HIDWORD(v102);
  v104 = a2[6] * (unsigned __int64)a3[4] + (unsigned int)v102;
  v105 = v10;
  v10 = __CFADD__(v103, HIDWORD(v104));
  v106 = v103 + HIDWORD(v104);
  if ( v10 )
  {
    ++v105;
  }

  v107 = a2[5] * (unsigned __int64)a3[5] + a2[6] * a3[4] + (unsigned int)v102;
  v10 = __CFADD__(v106, HIDWORD(v107));
  v108 = v106 + HIDWORD(v107);
  if ( v10 )
  {
    ++v105;
  }

  v109 = a2[4] * (unsigned __int64)a3[6] + a2[5] * a3[5] + a2[6] * a3[4] + (_DWORD)v102;
  v10 = __CFADD__(v108, HIDWORD(v109));
  v110 = v108 + HIDWORD(v109);
  if ( v10 )
  {
    ++v105;
  }

  v111 = a2[3] * (unsigned __int64)a3[7] + a2[4] * a3[6] + a2[5] * a3[5] + a2[6] * a3[4] + (_DWORD)v102;
  result[10] = v111;
  if ( __CFADD__(v110, HIDWORD(v111)) )
  {
    ++v105;
  }

  v112 = a2[4] * (unsigned __int64)a3[7] + (unsigned int)(v110 + HIDWORD(v111));
  v10 = __CFADD__(v105, HIDWORD(v112));
  v113 = v105 + HIDWORD(v112);
  v114 = a2[5] * (unsigned __int64)a3[6] + (unsigned int)v112;
  v115 = v10;
  v10 = __CFADD__(v113, HIDWORD(v114));
  v116 = v113 + HIDWORD(v114);
  if ( v10 )
  {
    ++v115;
  }

  v117 = a2[6] * (unsigned __int64)a3[5] + a2[5] * a3[6] + (unsigned int)v112;
  v10 = __CFADD__(v116, HIDWORD(v117));
  v118 = v116 + HIDWORD(v117);
  if ( v10 )
  {
    ++v115;
  }

  v119 = a2[7] * (unsigned __int64)a3[4] + a2[6] * a3[5] + a2[5] * a3[6] + (_DWORD)v112;
  result[11] = v119;
  if ( __CFADD__(v118, HIDWORD(v119)) )
  {
    ++v115;
  }

  v120 = a2[7] * (unsigned __int64)a3[5] + (unsigned int)(v118 + HIDWORD(v119));
  v10 = __CFADD__(v115, HIDWORD(v120));
  v121 = v115 + HIDWORD(v120);
  v122 = a2[6] * (unsigned __int64)a3[6] + (unsigned int)v120;
  v123 = v10;
  v10 = __CFADD__(v121, HIDWORD(v122));
  v124 = v121 + HIDWORD(v122);
  if ( v10 )
  {
    ++v123;
  }

  v125 = a2[5] * (unsigned __int64)a3[7] + a2[6] * a3[6] + (unsigned int)v120;
  result[12] = v125;
  if ( __CFADD__(v124, HIDWORD(v125)) )
  {
    ++v123;
  }

  v126 = a2[6] * (unsigned __int64)a3[7] + (unsigned int)(v124 + HIDWORD(v125));
  v10 = __CFADD__(v123, HIDWORD(v126));
  v127 = v123 + HIDWORD(v126);
  v128 = a2[7] * (unsigned __int64)a3[6] + (unsigned int)v126;
  v129 = v10;
  result[13] = v128;
  v130 = a2[7];
  v131 = a3[7];
  if ( __CFADD__(v127, HIDWORD(v128)) )
  {
    ++v129;
  }

  v132 = v130 * (unsigned __int64)v131 + (unsigned int)(v127 + HIDWORD(v128));
  result[14] = v132;
  result[15] = v129 + HIDWORD(v132);
  return result;
}
