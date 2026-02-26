// crypto/internal/nistec/fiat.p521Square
// local variable allocation has failed, the output may be wrong!
void __gostk crypto_internal_nistec_fiat_p521Square(
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *out1,
        crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *arg1)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r1
  int v12; // r1
  retval_A9E20 carry; // [sp+14h] [bp-1528h]
  retval_A9E20 carrya; // [sp+14h] [bp-1528h]
  retval_A9E20 carryb; // [sp+14h] [bp-1528h]
  retval_A9E20 carryc; // [sp+14h] [bp-1528h]
  retval_A9E20 carryd; // [sp+14h] [bp-1528h]
  retval_A9E20 carrye; // [sp+14h] [bp-1528h]
  retval_A9E20 carryf; // [sp+14h] [bp-1528h]
  retval_A9E20 carryg; // [sp+14h] [bp-1528h]
  retval_A9E20 carryh; // [sp+14h] [bp-1528h]
  _BYTE carryi[24]; // [sp+14h] [bp-1528h]
  _BYTE carryj[24]; // [sp+14h] [bp-1528h]
  _BYTE carryk[24]; // [sp+14h] [bp-1528h]
  _BYTE carryl[24]; // [sp+14h] [bp-1528h]
  _BYTE carrym[24]; // [sp+14h] [bp-1528h]
  _BYTE carryn[24]; // [sp+14h] [bp-1528h]
  _BYTE carryo[24]; // [sp+14h] [bp-1528h]
  _BYTE carryp[24]; // [sp+14h] [bp-1528h]
  _BYTE carryq[24]; // [sp+14h] [bp-1528h]
  _BYTE carryr[24]; // [sp+14h] [bp-1528h]
  _BYTE carrys[24]; // [sp+14h] [bp-1528h]
  _BYTE carryt[24]; // [sp+14h] [bp-1528h]
  _BYTE carryu[24]; // [sp+14h] [bp-1528h]
  _BYTE carryv[24]; // [sp+14h] [bp-1528h]
  _BYTE carryw[24]; // [sp+14h] [bp-1528h]
  _BYTE carryx[24]; // [sp+14h] [bp-1528h]
  _BYTE carryy[24]; // [sp+14h] [bp-1528h]
  retval_A9D78 v40; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v41; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v42; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v43; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v44; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v45; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v46; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v47; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v48; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v49; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v50; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v51; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v52; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v53; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v54; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v55; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v56; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v57; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v58; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v59; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v60; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v61; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v62; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v63; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v64; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v65; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v66; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v67; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v68; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v69; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v70; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v71; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v72; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v73; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v74; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v75; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v76; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v77; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v78; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v79; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v80; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v81; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v82; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v83; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v84; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v85; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v86; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v87; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v88; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v89; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v90; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v91; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v92; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v93; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v94; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v95; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v96; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v97; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v98; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v99; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v100; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v101; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v102; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v103; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v104; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v105; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v106; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v107; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v108; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v109; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v110; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v111; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v112; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v113; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v114; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v115; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v116; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v117; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v118; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v119; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v120; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v121; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v122; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v123; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v124; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v125; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v126; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v127; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v128; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v129; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v130; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v131; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v132; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v133; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v134; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v135; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v136; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v137; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v138; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v139; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v140; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v141; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v142; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v143; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v144; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v145; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v146; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v147; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v148; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v149; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v150; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v151; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v152; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v153; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v154; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v155; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v156; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v157; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v158; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v159; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v160; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v161; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v162; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v163; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v164; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v165; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v166; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v167; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v168; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v169; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v170; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v171; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v172; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v173; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v174; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v175; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v176; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v177; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v178; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v179; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v180; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v181; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v182; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v183; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v184; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v185; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v186; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v187; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v188; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v189; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v190; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v191; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v192; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v193; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v194; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v195; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v196; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v197; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v198; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v199; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v200; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v201; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v202; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v203; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v204; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v205; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v206; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v207; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v208; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v209; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v210; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v211; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v212; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v213; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v214; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v215; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v216; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v217; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v218; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v219; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v220; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v221; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v222; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v223; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v224; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v225; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v226; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v227; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v228; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v229; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v230; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v231; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v232; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v233; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v234; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v235; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v236; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v237; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v238; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v239; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v240; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v241; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v242; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v243; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v244; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v245; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v246; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v247; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v248; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v249; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v250; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v251; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v252; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v253; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v254; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v255; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v256; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v257; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v258; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v259; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v260; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v261; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v262; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v263; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v264; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v265; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v266; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v267; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v268; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v269; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v270; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v271; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v272; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v273; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v274; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v275; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v276; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v277; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v278; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v279; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v280; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v281; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v282; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v283; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v284; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v285; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v286; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v287; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v288; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v289; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v290; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v291; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v292; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v293; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v294; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v295; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v296; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v297; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v298; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v299; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v300; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v301; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v302; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v303; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v304; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v305; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v306; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v307; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v308; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v309; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v310; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v311; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v312; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v313; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v314; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v315; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v316; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v317; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v318; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v319; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v320; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v321; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v322; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v323; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v324; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v325; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v326; // [sp+1Ch] [bp-1520h]
  retval_A9D78 v327; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v328; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v329; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v330; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v331; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v332; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v333; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v334; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v335; // [sp+1Ch] [bp-1520h]
  retval_A9DCC v336; // [sp+1Ch] [bp-1520h]
  uint64 x998_low4; // [sp+2Ch] [bp-1510h]
  uint64 x996_low4; // [sp+34h] [bp-1508h]
  uint64 x994_low4; // [sp+3Ch] [bp-1500h]
  uint64 x992_low4; // [sp+44h] [bp-14F8h]
  uint64 x990_low4; // [sp+4Ch] [bp-14F0h]
  uint64 x99_low4; // [sp+54h] [bp-14E8h]
  uint64 x988_low4; // [sp+5Ch] [bp-14E0h]
  uint64 x986_low4; // [sp+64h] [bp-14D8h]
  uint64 x985_low4; // [sp+6Ch] [bp-14D0h]
  uint64 x983_low4; // [sp+74h] [bp-14C8h]
  uint64 x981_low4; // [sp+7Ch] [bp-14C0h]
  uint64 x98_low4; // [sp+84h] [bp-14B8h]
  uint64 x979_low4; // [sp+8Ch] [bp-14B0h]
  uint64 x977_low4; // [sp+94h] [bp-14A8h]
  uint64 x975_low4; // [sp+9Ch] [bp-14A0h]
  uint64 x973_low4; // [sp+A4h] [bp-1498h]
  uint64 x971_low4; // [sp+ACh] [bp-1490h]
  uint64 x969_low4; // [sp+B4h] [bp-1488h]
  uint64 x965_low4; // [sp+BCh] [bp-1480h]
  uint64 x964_low4; // [sp+C4h] [bp-1478h]
  uint64 x962_low4; // [sp+CCh] [bp-1470h]
  uint64 x960_low4; // [sp+D4h] [bp-1468h]
  uint64 x96_low4; // [sp+DCh] [bp-1460h]
  uint64 x958_low4; // [sp+E4h] [bp-1458h]
  uint64 x956_low4; // [sp+ECh] [bp-1450h]
  uint64 x954_low4; // [sp+F4h] [bp-1448h]
  uint64 x952_low4; // [sp+FCh] [bp-1440h]
  uint64 x950_low4; // [sp+104h] [bp-1438h]
  uint64 x948_low4; // [sp+10Ch] [bp-1430h]
  uint64 x947_low4; // [sp+114h] [bp-1428h]
  uint64 x946_low4; // [sp+11Ch] [bp-1420h]
  uint64 x945_low4; // [sp+124h] [bp-1418h]
  uint64 x944_low4; // [sp+12Ch] [bp-1410h]
  uint64 x943_low4; // [sp+134h] [bp-1408h]
  uint64 x942_low4; // [sp+13Ch] [bp-1400h]
  uint64 x941_low4; // [sp+144h] [bp-13F8h]
  uint64 x940_low4; // [sp+14Ch] [bp-13F0h]
  uint64 x94_low4; // [sp+154h] [bp-13E8h]
  uint64 x939_low4; // [sp+15Ch] [bp-13E0h]
  uint64 x938_low4; // [sp+164h] [bp-13D8h]
  uint64 x937_low4; // [sp+16Ch] [bp-13D0h]
  uint64 x936_low4; // [sp+174h] [bp-13C8h]
  uint64 x935_low4; // [sp+17Ch] [bp-13C0h]
  uint64 x934_low4; // [sp+184h] [bp-13B8h]
  __int64 x933_low4; // [sp+18Ch] [bp-13B0h]
  uint64 x932_low4; // [sp+194h] [bp-13A8h]
  __int64 x931_low4; // [sp+19Ch] [bp-13A0h]
  uint64 x930_low4; // [sp+1A4h] [bp-1398h]
  uint64 x928_low4; // [sp+1ACh] [bp-1390h]
  uint64 x926_low4; // [sp+1B4h] [bp-1388h]
  uint64 x924_low4; // [sp+1BCh] [bp-1380h]
  uint64 x922_low4; // [sp+1C4h] [bp-1378h]
  uint64 x920_low4; // [sp+1CCh] [bp-1370h]
  uint64 x92_low4; // [sp+1D4h] [bp-1368h]
  uint64 x918_low4; // [sp+1DCh] [bp-1360h]
  uint64 x916_low4; // [sp+1E4h] [bp-1358h]
  uint64 x914_low4; // [sp+1ECh] [bp-1350h]
  uint64 x912_low4; // [sp+1F4h] [bp-1348h]
  uint64 x910_low4; // [sp+1FCh] [bp-1340h]
  uint64 x909_low4; // [sp+204h] [bp-1338h]
  uint64 x907_low4; // [sp+20Ch] [bp-1330h]
  uint64 x905_low4; // [sp+214h] [bp-1328h]
  uint64 x903_low4; // [sp+21Ch] [bp-1320h]
  uint64 x901_low4; // [sp+224h] [bp-1318h]
  uint64 x90_low4; // [sp+22Ch] [bp-1310h]
  uint64 x; // [sp+234h] [bp-1308h]
  uint64 x899_low4; // [sp+23Ch] [bp-1300h]
  uint64 x897_low4; // [sp+244h] [bp-12F8h]
  uint64 x895_low4; // [sp+24Ch] [bp-12F0h]
  uint64 x893_low4; // [sp+254h] [bp-12E8h]
  uint64 x892_low4; // [sp+25Ch] [bp-12E0h]
  uint64 x891_low4; // [sp+264h] [bp-12D8h]
  uint64 x890_low4; // [sp+26Ch] [bp-12D0h]
  uint64 x889_low4; // [sp+274h] [bp-12C8h]
  uint64 x888_low4; // [sp+27Ch] [bp-12C0h]
  uint64 x887_low4; // [sp+284h] [bp-12B8h]
  uint64 x886_low4; // [sp+28Ch] [bp-12B0h]
  uint64 x885_low4; // [sp+294h] [bp-12A8h]
  uint64 x884_low4; // [sp+29Ch] [bp-12A0h]
  uint64 x883_low4; // [sp+2A4h] [bp-1298h]
  uint64 x882_low4; // [sp+2ACh] [bp-1290h]
  uint64 x881_low4; // [sp+2B4h] [bp-1288h]
  uint64 x880_low4; // [sp+2BCh] [bp-1280h]
  uint64 x88_low4; // [sp+2C4h] [bp-1278h]
  uint64 x879_low4; // [sp+2CCh] [bp-1270h]
  __int64 x878_low4; // [sp+2D4h] [bp-1268h]
  uint64 x877_low4; // [sp+2DCh] [bp-1260h]
  __int64 x875_low4; // [sp+2E4h] [bp-1258h]
  uint64 x874_low4; // [sp+2ECh] [bp-1250h]
  uint64 x872_low4; // [sp+2F4h] [bp-1248h]
  uint64 x870_low4; // [sp+2FCh] [bp-1240h]
  uint64 x868_low4; // [sp+304h] [bp-1238h]
  uint64 x866_low4; // [sp+30Ch] [bp-1230h]
  uint64 x864_low4; // [sp+314h] [bp-1228h]
  uint64 x862_low4; // [sp+31Ch] [bp-1220h]
  uint64 x860_low4; // [sp+324h] [bp-1218h]
  uint64 x86_low4; // [sp+32Ch] [bp-1210h]
  uint64 x858_low4; // [sp+334h] [bp-1208h]
  uint64 x854_low4; // [sp+33Ch] [bp-1200h]
  uint64 x853_low4; // [sp+344h] [bp-11F8h]
  uint64 x851_low4; // [sp+34Ch] [bp-11F0h]
  uint64 x849_low4; // [sp+354h] [bp-11E8h]
  uint64 x847_low4; // [sp+35Ch] [bp-11E0h]
  uint64 x845_low4; // [sp+364h] [bp-11D8h]
  uint64 x843_low4; // [sp+36Ch] [bp-11D0h]
  uint64 x841_low4; // [sp+374h] [bp-11C8h]
  uint64 x84_low4; // [sp+37Ch] [bp-11C0h]
  uint64 x839_low4; // [sp+384h] [bp-11B8h]
  uint64 x837_low4; // [sp+38Ch] [bp-11B0h]
  uint64 x836_low4; // [sp+394h] [bp-11A8h]
  uint64 x835_low4; // [sp+39Ch] [bp-11A0h]
  uint64 x834_low4; // [sp+3A4h] [bp-1198h]
  uint64 x833_low4; // [sp+3ACh] [bp-1190h]
  uint64 x832_low4; // [sp+3B4h] [bp-1188h]
  uint64 x831_low4; // [sp+3BCh] [bp-1180h]
  uint64 x830_low4; // [sp+3C4h] [bp-1178h]
  uint64 x829_low4; // [sp+3CCh] [bp-1170h]
  uint64 x828_low4; // [sp+3D4h] [bp-1168h]
  uint64 x827_low4; // [sp+3DCh] [bp-1160h]
  uint64 x826_low4; // [sp+3E4h] [bp-1158h]
  uint64 x825_low4; // [sp+3ECh] [bp-1150h]
  uint64 x824_low4; // [sp+3F4h] [bp-1148h]
  uint64 x823_low4; // [sp+3FCh] [bp-1140h]
  __int64 x822_low4; // [sp+404h] [bp-1138h]
  uint64 x821_low4; // [sp+40Ch] [bp-1130h]
  __int64 x820_low4; // [sp+414h] [bp-1128h]
  uint64 x82_low4; // [sp+41Ch] [bp-1120h]
  uint64 x819_low4; // [sp+424h] [bp-1118h]
  uint64 x817_low4; // [sp+42Ch] [bp-1110h]
  uint64 x815_low4; // [sp+434h] [bp-1108h]
  uint64 x813_low4; // [sp+43Ch] [bp-1100h]
  uint64 x811_low4; // [sp+444h] [bp-10F8h]
  uint64 x809_low4; // [sp+44Ch] [bp-10F0h]
  uint64 x807_low4; // [sp+454h] [bp-10E8h]
  uint64 x805_low4; // [sp+45Ch] [bp-10E0h]
  uint64 x803_low4; // [sp+464h] [bp-10D8h]
  uint64 x801_low4; // [sp+46Ch] [bp-10D0h]
  uint64 x799_low4; // [sp+474h] [bp-10C8h]
  uint64 x798_low4; // [sp+47Ch] [bp-10C0h]
  uint64 x796_low4; // [sp+484h] [bp-10B8h]
  uint64 x794_low4; // [sp+48Ch] [bp-10B0h]
  uint64 x792_low4; // [sp+494h] [bp-10A8h]
  uint64 x790_low4; // [sp+49Ch] [bp-10A0h]
  uint64 x788_low4; // [sp+4A4h] [bp-1098h]
  uint64 x786_low4; // [sp+4ACh] [bp-1090h]
  uint64 x784_low4; // [sp+4B4h] [bp-1088h]
  uint64 x782_low4; // [sp+4BCh] [bp-1080h]
  uint64 x781_low4; // [sp+4C4h] [bp-1078h]
  uint64 x780_low4; // [sp+4CCh] [bp-1070h]
  uint64 x78_low4; // [sp+4D4h] [bp-1068h]
  uint64 x779_low4; // [sp+4DCh] [bp-1060h]
  uint64 x778_low4; // [sp+4E4h] [bp-1058h]
  uint64 x777_low4; // [sp+4ECh] [bp-1050h]
  uint64 x776_low4; // [sp+4F4h] [bp-1048h]
  uint64 x775_low4; // [sp+4FCh] [bp-1040h]
  uint64 x774_low4; // [sp+504h] [bp-1038h]
  uint64 x773_low4; // [sp+50Ch] [bp-1030h]
  uint64 x772_low4; // [sp+514h] [bp-1028h]
  uint64 x771_low4; // [sp+51Ch] [bp-1020h]
  uint64 x770_low4; // [sp+524h] [bp-1018h]
  uint64 x77_low4; // [sp+52Ch] [bp-1010h]
  uint64 x769_low4; // [sp+534h] [bp-1008h]
  uint64 x768_low4; // [sp+53Ch] [bp-1000h]
  __int64 x767_low4; // [sp+544h] [bp-FF8h]
  uint64 x766_low4; // [sp+54Ch] [bp-FF0h]
  __int64 x764_low4; // [sp+554h] [bp-FE8h]
  uint64 x763_low4; // [sp+55Ch] [bp-FE0h]
  uint64 x761_low4; // [sp+564h] [bp-FD8h]
  uint64 x759_low4; // [sp+56Ch] [bp-FD0h]
  uint64 x757_low4; // [sp+574h] [bp-FC8h]
  uint64 x755_low4; // [sp+57Ch] [bp-FC0h]
  uint64 x753_low4; // [sp+584h] [bp-FB8h]
  uint64 x751_low4; // [sp+58Ch] [bp-FB0h]
  uint64 x75_low4; // [sp+594h] [bp-FA8h]
  uint64 x749_low4; // [sp+59Ch] [bp-FA0h]
  uint64 x747_low4; // [sp+5A4h] [bp-F98h]
  uint64 x743_low4; // [sp+5ACh] [bp-F90h]
  uint64 x742_low4; // [sp+5B4h] [bp-F88h]
  uint64 x740_low4; // [sp+5BCh] [bp-F80h]
  uint64 x738_low4; // [sp+5C4h] [bp-F78h]
  uint64 x736_low4; // [sp+5CCh] [bp-F70h]
  uint64 x734_low4; // [sp+5D4h] [bp-F68h]
  uint64 x732_low4; // [sp+5DCh] [bp-F60h]
  uint64 x730_low4; // [sp+5E4h] [bp-F58h]
  uint64 x73_low4; // [sp+5ECh] [bp-F50h]
  uint64 x728_low4; // [sp+5F4h] [bp-F48h]
  uint64 x726_low4; // [sp+5FCh] [bp-F40h]
  uint64 x725_low4; // [sp+604h] [bp-F38h]
  uint64 x724_low4; // [sp+60Ch] [bp-F30h]
  uint64 x723_low4; // [sp+614h] [bp-F28h]
  uint64 x722_low4; // [sp+61Ch] [bp-F20h]
  uint64 x721_low4; // [sp+624h] [bp-F18h]
  uint64 x720_low4; // [sp+62Ch] [bp-F10h]
  uint64 x719_low4; // [sp+634h] [bp-F08h]
  uint64 x718_low4; // [sp+63Ch] [bp-F00h]
  uint64 x717_low4; // [sp+644h] [bp-EF8h]
  uint64 x716_low4; // [sp+64Ch] [bp-EF0h]
  uint64 x715_low4; // [sp+654h] [bp-EE8h]
  uint64 x714_low4; // [sp+65Ch] [bp-EE0h]
  uint64 x713_low4; // [sp+664h] [bp-ED8h]
  uint64 x712_low4; // [sp+66Ch] [bp-ED0h]
  __int64 x711_low4; // [sp+674h] [bp-EC8h]
  uint64 x710_low4; // [sp+67Ch] [bp-EC0h]
  uint64 x71_low4; // [sp+684h] [bp-EB8h]
  __int64 x709_low4; // [sp+68Ch] [bp-EB0h]
  uint64 x708_low4; // [sp+694h] [bp-EA8h]
  uint64 x706_low4; // [sp+69Ch] [bp-EA0h]
  uint64 x704_low4; // [sp+6A4h] [bp-E98h]
  uint64 x702_low4; // [sp+6ACh] [bp-E90h]
  uint64 x700_low4; // [sp+6B4h] [bp-E88h]
  uint64 x7_low4; // [sp+6BCh] [bp-E80h]
  uint64 x698_low4; // [sp+6C4h] [bp-E78h]
  uint64 x696_low4; // [sp+6CCh] [bp-E70h]
  uint64 x694_low4; // [sp+6D4h] [bp-E68h]
  uint64 x692_low4; // [sp+6DCh] [bp-E60h]
  uint64 x690_low4; // [sp+6E4h] [bp-E58h]
  uint64 x69_low4; // [sp+6ECh] [bp-E50h]
  uint64 x688_low4; // [sp+6F4h] [bp-E48h]
  uint64 x687_low4; // [sp+6FCh] [bp-E40h]
  uint64 x685_low4; // [sp+704h] [bp-E38h]
  uint64 x683_low4; // [sp+70Ch] [bp-E30h]
  uint64 x681_low4; // [sp+714h] [bp-E28h]
  uint64 x679_low4; // [sp+71Ch] [bp-E20h]
  uint64 x677_low4; // [sp+724h] [bp-E18h]
  uint64 x675_low4; // [sp+72Ch] [bp-E10h]
  uint64 x673_low4; // [sp+734h] [bp-E08h]
  uint64 x671_low4; // [sp+73Ch] [bp-E00h]
  uint64 x670_low4; // [sp+744h] [bp-DF8h]
  uint64 x67_low4; // [sp+74Ch] [bp-DF0h]
  uint64 x669_low4; // [sp+754h] [bp-DE8h]
  uint64 x668_low4; // [sp+75Ch] [bp-DE0h]
  uint64 x667_low4; // [sp+764h] [bp-DD8h]
  uint64 x666_low4; // [sp+76Ch] [bp-DD0h]
  uint64 x665_low4; // [sp+774h] [bp-DC8h]
  uint64 x664_low4; // [sp+77Ch] [bp-DC0h]
  uint64 x663_low4; // [sp+784h] [bp-DB8h]
  uint64 x662_low4; // [sp+78Ch] [bp-DB0h]
  uint64 x661_low4; // [sp+794h] [bp-DA8h]
  uint64 x660_low4; // [sp+79Ch] [bp-DA0h]
  uint64 x659_low4; // [sp+7A4h] [bp-D98h]
  uint64 x658_low4; // [sp+7ACh] [bp-D90h]
  uint64 x657_low4; // [sp+7B4h] [bp-D88h]
  __int64 x656_low4; // [sp+7BCh] [bp-D80h]
  uint64 x655_low4; // [sp+7C4h] [bp-D78h]
  __int64 x653_low4; // [sp+7CCh] [bp-D70h]
  uint64 x652_low4; // [sp+7D4h] [bp-D68h]
  uint64 x650_low4; // [sp+7DCh] [bp-D60h]
  uint64 x65_low4; // [sp+7E4h] [bp-D58h]
  uint64 x648_low4; // [sp+7ECh] [bp-D50h]
  uint64 x646_low4; // [sp+7F4h] [bp-D48h]
  uint64 x644_low4; // [sp+7FCh] [bp-D40h]
  uint64 x642_low4; // [sp+804h] [bp-D38h]
  uint64 x640_low4; // [sp+80Ch] [bp-D30h]
  uint64 x638_low4; // [sp+814h] [bp-D28h]
  uint64 x636_low4; // [sp+81Ch] [bp-D20h]
  uint64 x632_low4; // [sp+824h] [bp-D18h]
  uint64 x631_low4; // [sp+82Ch] [bp-D10h]
  uint64 x63_low4; // [sp+834h] [bp-D08h]
  uint64 x629_low4; // [sp+83Ch] [bp-D00h]
  uint64 x627_low4; // [sp+844h] [bp-CF8h]
  uint64 x625_low4; // [sp+84Ch] [bp-CF0h]
  uint64 x623_low4; // [sp+854h] [bp-CE8h]
  uint64 x621_low4; // [sp+85Ch] [bp-CE0h]
  uint64 x619_low4; // [sp+864h] [bp-CD8h]
  uint64 x617_low4; // [sp+86Ch] [bp-CD0h]
  uint64 x615_low4; // [sp+874h] [bp-CC8h]
  uint64 x614_low4; // [sp+87Ch] [bp-CC0h]
  uint64 x613_low4; // [sp+884h] [bp-CB8h]
  uint64 x612_low4; // [sp+88Ch] [bp-CB0h]
  uint64 x611_low4; // [sp+894h] [bp-CA8h]
  uint64 x610_low4; // [sp+89Ch] [bp-CA0h]
  uint64 x61_low4; // [sp+8A4h] [bp-C98h]
  uint64 x609_low4; // [sp+8ACh] [bp-C90h]
  uint64 x608_low4; // [sp+8B4h] [bp-C88h]
  uint64 x607_low4; // [sp+8BCh] [bp-C80h]
  uint64 x606_low4; // [sp+8C4h] [bp-C78h]
  uint64 x605_low4; // [sp+8CCh] [bp-C70h]
  uint64 x604_low4; // [sp+8D4h] [bp-C68h]
  uint64 x603_low4; // [sp+8DCh] [bp-C60h]
  uint64 x602_low4; // [sp+8E4h] [bp-C58h]
  uint64 x601_low4; // [sp+8ECh] [bp-C50h]
  __int64 x600_low4; // [sp+8F4h] [bp-C48h]
  uint64 x60_low4; // [sp+8FCh] [bp-C40h]
  uint64 x6_low4; // [sp+904h] [bp-C38h]
  uint64 x599_low4; // [sp+90Ch] [bp-C30h]
  __int64 x598_low4; // [sp+914h] [bp-C28h]
  uint64 x597_low4; // [sp+91Ch] [bp-C20h]
  uint64 x595_low4; // [sp+924h] [bp-C18h]
  uint64 x593_low4; // [sp+92Ch] [bp-C10h]
  uint64 x591_low4; // [sp+934h] [bp-C08h]
  uint64 x59_low4; // [sp+93Ch] [bp-C00h]
  uint64 x589_low4; // [sp+944h] [bp-BF8h]
  uint64 x587_low4; // [sp+94Ch] [bp-BF0h]
  uint64 x585_low4; // [sp+954h] [bp-BE8h]
  uint64 x583_low4; // [sp+95Ch] [bp-BE0h]
  uint64 x581_low4; // [sp+964h] [bp-BD8h]
  uint64 x58_low4; // [sp+96Ch] [bp-BD0h]
  uint64 x579_low4; // [sp+974h] [bp-BC8h]
  uint64 x577_low4; // [sp+97Ch] [bp-BC0h]
  uint64 x576_low4; // [sp+984h] [bp-BB8h]
  uint64 x574_low4; // [sp+98Ch] [bp-BB0h]
  uint64 x572_low4; // [sp+994h] [bp-BA8h]
  uint64 x570_low4; // [sp+99Ch] [bp-BA0h]
  uint64 x57_low4; // [sp+9A4h] [bp-B98h]
  uint64 x568_low4; // [sp+9ACh] [bp-B90h]
  uint64 x566_low4; // [sp+9B4h] [bp-B88h]
  uint64 x564_low4; // [sp+9BCh] [bp-B80h]
  uint64 x562_low4; // [sp+9C4h] [bp-B78h]
  uint64 x560_low4; // [sp+9CCh] [bp-B70h]
  uint64 x56_low4; // [sp+9D4h] [bp-B68h]
  uint64 x559_low4; // [sp+9DCh] [bp-B60h]
  uint64 x558_low4; // [sp+9E4h] [bp-B58h]
  uint64 x557_low4; // [sp+9ECh] [bp-B50h]
  uint64 x556_low4; // [sp+9F4h] [bp-B48h]
  uint64 x555_low4; // [sp+9FCh] [bp-B40h]
  uint64 x554_low4; // [sp+A04h] [bp-B38h]
  uint64 x553_low4; // [sp+A0Ch] [bp-B30h]
  uint64 x552_low4; // [sp+A14h] [bp-B28h]
  uint64 x551_low4; // [sp+A1Ch] [bp-B20h]
  uint64 x550_low4; // [sp+A24h] [bp-B18h]
  uint64 x55_low4; // [sp+A2Ch] [bp-B10h]
  uint64 x549_low4; // [sp+A34h] [bp-B08h]
  uint64 x548_low4; // [sp+A3Ch] [bp-B00h]
  uint64 x547_low4; // [sp+A44h] [bp-AF8h]
  uint64 x546_low4; // [sp+A4Ch] [bp-AF0h]
  __int64 x545_low4; // [sp+A54h] [bp-AE8h]
  uint64 x544_low4; // [sp+A5Ch] [bp-AE0h]
  __int64 x542_low4; // [sp+A64h] [bp-AD8h]
  uint64 x541_low4; // [sp+A6Ch] [bp-AD0h]
  uint64 x54_low4; // [sp+A74h] [bp-AC8h]
  uint64 x539_low4; // [sp+A7Ch] [bp-AC0h]
  uint64 x537_low4; // [sp+A84h] [bp-AB8h]
  uint64 x535_low4; // [sp+A8Ch] [bp-AB0h]
  uint64 x533_low4; // [sp+A94h] [bp-AA8h]
  uint64 x531_low4; // [sp+A9Ch] [bp-AA0h]
  uint64 x53_low4; // [sp+AA4h] [bp-A98h]
  uint64 x529_low4; // [sp+AACh] [bp-A90h]
  uint64 x527_low4; // [sp+AB4h] [bp-A88h]
  uint64 x525_low4; // [sp+ABCh] [bp-A80h]
  uint64 x521_low4; // [sp+AC4h] [bp-A78h]
  uint64 x520_low4; // [sp+ACCh] [bp-A70h]
  uint64 x52_low4; // [sp+AD4h] [bp-A68h]
  uint64 x518_low4; // [sp+ADCh] [bp-A60h]
  uint64 x516_low4; // [sp+AE4h] [bp-A58h]
  uint64 x514_low4; // [sp+AECh] [bp-A50h]
  uint64 x512_low4; // [sp+AF4h] [bp-A48h]
  uint64 x510_low4; // [sp+AFCh] [bp-A40h]
  uint64 x51_low4; // [sp+B04h] [bp-A38h]
  uint64 x508_low4; // [sp+B0Ch] [bp-A30h]
  uint64 x506_low4; // [sp+B14h] [bp-A28h]
  uint64 x504_low4; // [sp+B1Ch] [bp-A20h]
  uint64 x503_low4; // [sp+B24h] [bp-A18h]
  uint64 x502_low4; // [sp+B2Ch] [bp-A10h]
  uint64 x501_low4; // [sp+B34h] [bp-A08h]
  uint64 x500_low4; // [sp+B3Ch] [bp-A00h]
  uint64 x50_low4; // [sp+B44h] [bp-9F8h]
  uint64 x5_low4; // [sp+B4Ch] [bp-9F0h]
  uint64 x499_low4; // [sp+B54h] [bp-9E8h]
  uint64 x498_low4; // [sp+B5Ch] [bp-9E0h]
  uint64 x497_low4; // [sp+B64h] [bp-9D8h]
  uint64 x496_low4; // [sp+B6Ch] [bp-9D0h]
  uint64 x495_low4; // [sp+B74h] [bp-9C8h]
  uint64 x494_low4; // [sp+B7Ch] [bp-9C0h]
  uint64 x493_low4; // [sp+B84h] [bp-9B8h]
  uint64 x492_low4; // [sp+B8Ch] [bp-9B0h]
  uint64 x491_low4; // [sp+B94h] [bp-9A8h]
  uint64 x490_low4; // [sp+B9Ch] [bp-9A0h]
  uint64 x49_low4; // [sp+BA4h] [bp-998h]
  __int64 x489_low4; // [sp+BACh] [bp-990h]
  uint64 x488_low4; // [sp+BB4h] [bp-988h]
  __int64 x487_low4; // [sp+BBCh] [bp-980h]
  uint64 x486_low4; // [sp+BC4h] [bp-978h]
  uint64 x484_low4; // [sp+BCCh] [bp-970h]
  uint64 x482_low4; // [sp+BD4h] [bp-968h]
  uint64 x480_low4; // [sp+BDCh] [bp-960h]
  uint64 x48_low4; // [sp+BE4h] [bp-958h]
  uint64 x478_low4; // [sp+BECh] [bp-950h]
  uint64 x476_low4; // [sp+BF4h] [bp-948h]
  uint64 x474_low4; // [sp+BFCh] [bp-940h]
  uint64 x472_low4; // [sp+C04h] [bp-938h]
  uint64 x470_low4; // [sp+C0Ch] [bp-930h]
  uint64 x47_low4; // [sp+C14h] [bp-928h]
  uint64 x468_low4; // [sp+C1Ch] [bp-920h]
  uint64 x466_low4; // [sp+C24h] [bp-918h]
  uint64 x465_low4; // [sp+C2Ch] [bp-910h]
  uint64 x463_low4; // [sp+C34h] [bp-908h]
  uint64 x461_low4; // [sp+C3Ch] [bp-900h]
  __int64 x46_low4; // [sp+C44h] [bp-8F8h]
  uint64 x459_low4; // [sp+C4Ch] [bp-8F0h]
  uint64 x457_low4; // [sp+C54h] [bp-8E8h]
  uint64 x455_low4; // [sp+C5Ch] [bp-8E0h]
  uint64 x453_low4; // [sp+C64h] [bp-8D8h]
  uint64 x451_low4; // [sp+C6Ch] [bp-8D0h]
  uint64 x45_low4; // [sp+C74h] [bp-8C8h]
  uint64 x449_low4; // [sp+C7Ch] [bp-8C0h]
  uint64 x448_low4; // [sp+C84h] [bp-8B8h]
  uint64 x447_low4; // [sp+C8Ch] [bp-8B0h]
  uint64 x446_low4; // [sp+C94h] [bp-8A8h]
  uint64 x445_low4; // [sp+C9Ch] [bp-8A0h]
  uint64 x444_low4; // [sp+CA4h] [bp-898h]
  uint64 x443_low4; // [sp+CACh] [bp-890h]
  uint64 x442_low4; // [sp+CB4h] [bp-888h]
  uint64 x441_low4; // [sp+CBCh] [bp-880h]
  uint64 x440_low4; // [sp+CC4h] [bp-878h]
  uint64 x439_low4; // [sp+CCCh] [bp-870h]
  uint64 x438_low4; // [sp+CD4h] [bp-868h]
  uint64 x437_low4; // [sp+CDCh] [bp-860h]
  uint64 x436_low4; // [sp+CE4h] [bp-858h]
  uint64 x435_low4; // [sp+CECh] [bp-850h]
  __int64 x434_low4; // [sp+CF4h] [bp-848h]
  uint64 x433_low4; // [sp+CFCh] [bp-840h]
  __int64 x431_low4; // [sp+D04h] [bp-838h]
  uint64 x430_low4; // [sp+D0Ch] [bp-830h]
  __int64 x43_low4; // [sp+D14h] [bp-828h]
  uint64 x428_low4; // [sp+D1Ch] [bp-820h]
  uint64 x426_low4; // [sp+D24h] [bp-818h]
  uint64 x424_low4; // [sp+D2Ch] [bp-810h]
  uint64 x422_low4; // [sp+D34h] [bp-808h]
  uint64 x420_low4; // [sp+D3Ch] [bp-800h]
  uint64 x42_low4; // [sp+D44h] [bp-7F8h]
  uint64 x418_low4; // [sp+D4Ch] [bp-7F0h]
  uint64 x416_low4; // [sp+D54h] [bp-7E8h]
  uint64 x414_low4; // [sp+D5Ch] [bp-7E0h]
  uint64 x410_low4; // [sp+D64h] [bp-7D8h]
  uint64 x409_low4; // [sp+D6Ch] [bp-7D0h]
  uint64 x407_low4; // [sp+D74h] [bp-7C8h]
  uint64 x405_low4; // [sp+D7Ch] [bp-7C0h]
  uint64 x403_low4; // [sp+D84h] [bp-7B8h]
  uint64 x401_low4; // [sp+D8Ch] [bp-7B0h]
  uint64 x40_low4; // [sp+D94h] [bp-7A8h]
  uint64 x4_low4; // [sp+D9Ch] [bp-7A0h]
  uint64 x399_low4; // [sp+DA4h] [bp-798h]
  uint64 x397_low4; // [sp+DACh] [bp-790h]
  uint64 x395_low4; // [sp+DB4h] [bp-788h]
  uint64 x393_low4; // [sp+DBCh] [bp-780h]
  uint64 x392_low4; // [sp+DC4h] [bp-778h]
  uint64 x391_low4; // [sp+DCCh] [bp-770h]
  uint64 x390_low4; // [sp+DD4h] [bp-768h]
  uint64 x389_low4; // [sp+DDCh] [bp-760h]
  uint64 x388_low4; // [sp+DE4h] [bp-758h]
  uint64 x387_low4; // [sp+DECh] [bp-750h]
  uint64 x386_low4; // [sp+DF4h] [bp-748h]
  uint64 x385_low4; // [sp+DFCh] [bp-740h]
  uint64 x384_low4; // [sp+E04h] [bp-738h]
  uint64 x383_low4; // [sp+E0Ch] [bp-730h]
  uint64 x382_low4; // [sp+E14h] [bp-728h]
  uint64 x381_low4; // [sp+E1Ch] [bp-720h]
  uint64 x380_low4; // [sp+E24h] [bp-718h]
  uint64 x38_low4; // [sp+E2Ch] [bp-710h]
  uint64 x379_low4; // [sp+E34h] [bp-708h]
  __int64 x378_low4; // [sp+E3Ch] [bp-700h]
  uint64 x377_low4; // [sp+E44h] [bp-6F8h]
  __int64 x376_low4; // [sp+E4Ch] [bp-6F0h]
  uint64 x375_low4; // [sp+E54h] [bp-6E8h]
  uint64 x373_low4; // [sp+E5Ch] [bp-6E0h]
  uint64 x371_low4; // [sp+E64h] [bp-6D8h]
  uint64 x369_low4; // [sp+E6Ch] [bp-6D0h]
  uint64 x367_low4; // [sp+E74h] [bp-6C8h]
  uint64 x365_low4; // [sp+E7Ch] [bp-6C0h]
  uint64 x363_low4; // [sp+E84h] [bp-6B8h]
  uint64 x361_low4; // [sp+E8Ch] [bp-6B0h]
  uint64 x36_low4; // [sp+E94h] [bp-6A8h]
  uint64 x359_low4; // [sp+E9Ch] [bp-6A0h]
  uint64 x357_low4; // [sp+EA4h] [bp-698h]
  uint64 x355_low4; // [sp+EACh] [bp-690h]
  uint64 x354_low4; // [sp+EB4h] [bp-688h]
  uint64 x352_low4; // [sp+EBCh] [bp-680h]
  uint64 x350_low4; // [sp+EC4h] [bp-678h]
  uint64 x348_low4; // [sp+ECCh] [bp-670h]
  uint64 x346_low4; // [sp+ED4h] [bp-668h]
  uint64 x344_low4; // [sp+EDCh] [bp-660h]
  uint64 x342_low4; // [sp+EE4h] [bp-658h]
  uint64 x340_low4; // [sp+EECh] [bp-650h]
  uint64 x34_low4; // [sp+EF4h] [bp-648h]
  uint64 x338_low4; // [sp+EFCh] [bp-640h]
  uint64 x337_low4; // [sp+F04h] [bp-638h]
  uint64 x336_low4; // [sp+F0Ch] [bp-630h]
  uint64 x335_low4; // [sp+F14h] [bp-628h]
  uint64 x334_low4; // [sp+F1Ch] [bp-620h]
  uint64 x333_low4; // [sp+F24h] [bp-618h]
  uint64 x332_low4; // [sp+F2Ch] [bp-610h]
  uint64 x331_low4; // [sp+F34h] [bp-608h]
  uint64 x330_low4; // [sp+F3Ch] [bp-600h]
  uint64 x329_low4; // [sp+F44h] [bp-5F8h]
  uint64 x328_low4; // [sp+F4Ch] [bp-5F0h]
  uint64 x327_low4; // [sp+F54h] [bp-5E8h]
  uint64 x326_low4; // [sp+F5Ch] [bp-5E0h]
  uint64 x325_low4; // [sp+F64h] [bp-5D8h]
  uint64 x324_low4; // [sp+F6Ch] [bp-5D0h]
  __int64 x323_low4; // [sp+F74h] [bp-5C8h]
  uint64 x322_low4; // [sp+F7Ch] [bp-5C0h]
  __int64 x320_low4; // [sp+F84h] [bp-5B8h]
  uint64 x32_low4; // [sp+F8Ch] [bp-5B0h]
  uint64 x319_low4; // [sp+F94h] [bp-5A8h]
  uint64 x317_low4; // [sp+F9Ch] [bp-5A0h]
  uint64 x315_low4; // [sp+FA4h] [bp-598h]
  uint64 x313_low4; // [sp+FACh] [bp-590h]
  uint64 x311_low4; // [sp+FB4h] [bp-588h]
  uint64 x309_low4; // [sp+FBCh] [bp-580h]
  uint64 x307_low4; // [sp+FC4h] [bp-578h]
  uint64 x305_low4; // [sp+FCCh] [bp-570h]
  uint64 x303_low4; // [sp+FD4h] [bp-568h]
  uint64 x30_low4; // [sp+FDCh] [bp-560h]
  uint64 x3_low4; // [sp+FE4h] [bp-558h]
  uint64 x299_low4; // [sp+FECh] [bp-550h]
  uint64 x298_low4; // [sp+FF4h] [bp-548h]
  uint64 x296_low4; // [sp+FFCh] [bp-540h]
  uint64 x294_low4; // [sp+1004h] [bp-538h]
  uint64 x292_low4; // [sp+100Ch] [bp-530h]
  uint64 x290_low4; // [sp+1014h] [bp-528h]
  uint64 x288_low4; // [sp+101Ch] [bp-520h]
  uint64 x286_low4; // [sp+1024h] [bp-518h]
  uint64 x284_low4; // [sp+102Ch] [bp-510h]
  uint64 x282_low4; // [sp+1034h] [bp-508h]
  uint64 x281_low4; // [sp+103Ch] [bp-500h]
  uint64 x280_low4; // [sp+1044h] [bp-4F8h]
  uint64 x28_low4; // [sp+104Ch] [bp-4F0h]
  uint64 x279_low4; // [sp+1054h] [bp-4E8h]
  uint64 x278_low4; // [sp+105Ch] [bp-4E0h]
  uint64 x277_low4; // [sp+1064h] [bp-4D8h]
  uint64 x276_low4; // [sp+106Ch] [bp-4D0h]
  uint64 x275_low4; // [sp+1074h] [bp-4C8h]
  uint64 x274_low4; // [sp+107Ch] [bp-4C0h]
  uint64 x273_low4; // [sp+1084h] [bp-4B8h]
  uint64 x272_low4; // [sp+108Ch] [bp-4B0h]
  uint64 x271_low4; // [sp+1094h] [bp-4A8h]
  uint64 x270_low4; // [sp+109Ch] [bp-4A0h]
  uint64 x269_low4; // [sp+10A4h] [bp-498h]
  uint64 x268_low4; // [sp+10ACh] [bp-490h]
  __int64 x267_low4; // [sp+10B4h] [bp-488h]
  uint64 x266_low4; // [sp+10BCh] [bp-480h]
  __int64 x265_low4; // [sp+10C4h] [bp-478h]
  uint64 x264_low4; // [sp+10CCh] [bp-470h]
  uint64 x262_low4; // [sp+10D4h] [bp-468h]
  uint64 x260_low4; // [sp+10DCh] [bp-460h]
  uint64 x26_low4; // [sp+10E4h] [bp-458h]
  uint64 x258_low4; // [sp+10ECh] [bp-450h]
  uint64 x256_low4; // [sp+10F4h] [bp-448h]
  uint64 x254_low4; // [sp+10FCh] [bp-440h]
  uint64 x252_low4; // [sp+1104h] [bp-438h]
  uint64 x250_low4; // [sp+110Ch] [bp-430h]
  uint64 x25_low4; // [sp+1114h] [bp-428h]
  uint64 x248_low4; // [sp+111Ch] [bp-420h]
  uint64 x246_low4; // [sp+1124h] [bp-418h]
  uint64 x244_low4; // [sp+112Ch] [bp-410h]
  uint64 x243_low4; // [sp+1134h] [bp-408h]
  uint64 x241_low4; // [sp+113Ch] [bp-400h]
  uint64 x24_low4; // [sp+1144h] [bp-3F8h]
  uint64 x239_low4; // [sp+114Ch] [bp-3F0h]
  uint64 x237_low4; // [sp+1154h] [bp-3E8h]
  uint64 x235_low4; // [sp+115Ch] [bp-3E0h]
  uint64 x233_low4; // [sp+1164h] [bp-3D8h]
  uint64 x231_low4; // [sp+116Ch] [bp-3D0h]
  uint64 x23_low4; // [sp+1174h] [bp-3C8h]
  uint64 x229_low4; // [sp+117Ch] [bp-3C0h]
  uint64 x227_low4; // [sp+1184h] [bp-3B8h]
  uint64 x226_low4; // [sp+118Ch] [bp-3B0h]
  uint64 x225_low4; // [sp+1194h] [bp-3A8h]
  uint64 x224_low4; // [sp+119Ch] [bp-3A0h]
  uint64 x223_low4; // [sp+11A4h] [bp-398h]
  uint64 x222_low4; // [sp+11ACh] [bp-390h]
  uint64 x221_low4; // [sp+11B4h] [bp-388h]
  uint64 x220_low4; // [sp+11BCh] [bp-380h]
  uint64 x22_low4; // [sp+11C4h] [bp-378h]
  uint64 x219_low4; // [sp+11CCh] [bp-370h]
  uint64 x218_low4; // [sp+11D4h] [bp-368h]
  uint64 x217_low4; // [sp+11DCh] [bp-360h]
  uint64 x216_low4; // [sp+11E4h] [bp-358h]
  uint64 x215_low4; // [sp+11ECh] [bp-350h]
  uint64 x214_low4; // [sp+11F4h] [bp-348h]
  uint64 x213_low4; // [sp+11FCh] [bp-340h]
  __int64 x212_low4; // [sp+1204h] [bp-338h]
  uint64 x211_low4; // [sp+120Ch] [bp-330h]
  uint64 x21_low4; // [sp+1214h] [bp-328h]
  __int64 x209_low4; // [sp+121Ch] [bp-320h]
  uint64 x208_low4; // [sp+1224h] [bp-318h]
  uint64 x206_low4; // [sp+122Ch] [bp-310h]
  uint64 x204_low4; // [sp+1234h] [bp-308h]
  uint64 x202_low4; // [sp+123Ch] [bp-300h]
  uint64 x200_low4; // [sp+1244h] [bp-2F8h]
  uint64 x20_low4; // [sp+124Ch] [bp-2F0h]
  uint64 x2_low4; // [sp+1254h] [bp-2E8h]
  uint64 x198_low4; // [sp+125Ch] [bp-2E0h]
  uint64 x196_low4; // [sp+1264h] [bp-2D8h]
  uint64 x194_low4; // [sp+126Ch] [bp-2D0h]
  uint64 x192_low4; // [sp+1274h] [bp-2C8h]
  uint64 x19_low4; // [sp+127Ch] [bp-2C0h]
  uint64 x188_low4; // [sp+1284h] [bp-2B8h]
  uint64 x187_low4; // [sp+128Ch] [bp-2B0h]
  uint64 x185_low4; // [sp+1294h] [bp-2A8h]
  uint64 x183_low4; // [sp+129Ch] [bp-2A0h]
  uint64 x181_low4; // [sp+12A4h] [bp-298h]
  uint64 x18_low4; // [sp+12ACh] [bp-290h]
  uint64 x179_low4; // [sp+12B4h] [bp-288h]
  uint64 x177_low4; // [sp+12BCh] [bp-280h]
  uint64 x175_low4; // [sp+12C4h] [bp-278h]
  uint64 x173_low4; // [sp+12CCh] [bp-270h]
  uint64 x171_low4; // [sp+12D4h] [bp-268h]
  uint64 x170_low4; // [sp+12DCh] [bp-260h]
  uint64 x17_low4; // [sp+12E4h] [bp-258h]
  uint64 x169_low4; // [sp+12ECh] [bp-250h]
  uint64 x168_low4; // [sp+12F4h] [bp-248h]
  uint64 x167_low4; // [sp+12FCh] [bp-240h]
  uint64 x166_low4; // [sp+1304h] [bp-238h]
  uint64 x165_low4; // [sp+130Ch] [bp-230h]
  uint64 x164_low4; // [sp+1314h] [bp-228h]
  uint64 x163_low4; // [sp+131Ch] [bp-220h]
  uint64 x162_low4; // [sp+1324h] [bp-218h]
  uint64 x161_low4; // [sp+132Ch] [bp-210h]
  uint64 x160_low4; // [sp+1334h] [bp-208h]
  uint64 x16_low4; // [sp+133Ch] [bp-200h]
  uint64 x159_low4; // [sp+1344h] [bp-1F8h]
  uint64 x158_low4; // [sp+134Ch] [bp-1F0h]
  uint64 x157_low4; // [sp+1354h] [bp-1E8h]
  __int64 x156_low4; // [sp+135Ch] [bp-1E0h]
  uint64 x155_low4; // [sp+1364h] [bp-1D8h]
  __int64 x154_low4; // [sp+136Ch] [bp-1D0h]
  uint64 x153_low4; // [sp+1374h] [bp-1C8h]
  uint64 x151_low4; // [sp+137Ch] [bp-1C0h]
  uint64 x15_low4; // [sp+1384h] [bp-1B8h]
  uint64 x149_low4; // [sp+138Ch] [bp-1B0h]
  uint64 x147_low4; // [sp+1394h] [bp-1A8h]
  uint64 x145_low4; // [sp+139Ch] [bp-1A0h]
  uint64 x143_low4; // [sp+13A4h] [bp-198h]
  uint64 x141_low4; // [sp+13ACh] [bp-190h]
  uint64 x14_low4; // [sp+13B4h] [bp-188h]
  uint64 x139_low4; // [sp+13BCh] [bp-180h]
  uint64 x137_low4; // [sp+13C4h] [bp-178h]
  uint64 x135_low4; // [sp+13CCh] [bp-170h]
  uint64 x133_low4; // [sp+13D4h] [bp-168h]
  uint64 x132_low4; // [sp+13DCh] [bp-160h]
  uint64 x130_low4; // [sp+13E4h] [bp-158h]
  uint64 x13_low4; // [sp+13ECh] [bp-150h]
  uint64 x128_low4; // [sp+13F4h] [bp-148h]
  uint64 x126_low4; // [sp+13FCh] [bp-140h]
  uint64 x124_low4; // [sp+1404h] [bp-138h]
  uint64 x122_low4; // [sp+140Ch] [bp-130h]
  uint64 x120_low4; // [sp+1414h] [bp-128h]
  uint64 x12_low4; // [sp+141Ch] [bp-120h]
  uint64 x118_low4; // [sp+1424h] [bp-118h]
  uint64 x116_low4; // [sp+142Ch] [bp-110h]
  uint64 x115_low4; // [sp+1434h] [bp-108h]
  uint64 x114_low4; // [sp+143Ch] [bp-100h]
  uint64 x113_low4; // [sp+1444h] [bp-F8h]
  uint64 x112_low4; // [sp+144Ch] [bp-F0h]
  uint64 x111_low4; // [sp+1454h] [bp-E8h]
  uint64 x110_low4; // [sp+145Ch] [bp-E0h]
  uint64 x11_low4; // [sp+1464h] [bp-D8h]
  uint64 x109_low4; // [sp+146Ch] [bp-D0h]
  uint64 x108_low4; // [sp+1474h] [bp-C8h]
  uint64 x107_low4; // [sp+147Ch] [bp-C0h]
  uint64 x106_low4; // [sp+1484h] [bp-B8h]
  uint64 x105_low4; // [sp+148Ch] [bp-B0h]
  uint64 x104_low4; // [sp+1494h] [bp-A8h]
  uint64 x103_low4; // [sp+149Ch] [bp-A0h]
  uint64 x102_low4; // [sp+14A4h] [bp-98h]
  uint64 v993; // [sp+14ACh] [bp-90h] BYREF
  uint64 v994; // [sp+14B4h] [bp-88h] BYREF
  uint64 v995; // [sp+14BCh] [bp-80h] BYREF
  uint64 v996; // [sp+14C4h] [bp-78h] BYREF
  uint64 v997; // [sp+14CCh] [bp-70h] BYREF
  uint64 v998; // [sp+14D4h] [bp-68h] BYREF
  uint64 v999; // [sp+14DCh] [bp-60h] BYREF
  __int64 x101_low4; // [sp+14E4h] [bp-58h] OVERLAPPED
  uint64 v1001; // [sp+14ECh] [bp-50h] BYREF
  uint64 v1002; // [sp+14F4h] [bp-48h] BYREF
  uint64 x1007_low4; // [sp+14FCh] [bp-40h] OVERLAPPED
  uint64 x1004_low4; // [sp+1504h] [bp-38h] OVERLAPPED
  uint64 x1002_low4; // [sp+150Ch] [bp-30h] OVERLAPPED
  uint64 x1000_low4; // [sp+1514h] [bp-28h] OVERLAPPED
  uint64 x100_low4; // [sp+151Ch] [bp-20h] OVERLAPPED
  uint64 x10_low4; // [sp+1524h] [bp-18h] OVERLAPPED
  uint64 x1_low4; // [sp+152Ch] [bp-10h] OVERLAPPED
  unsigned int v1010; // [sp+1534h] [bp-8h]
  unsigned int v1011; // [sp+1538h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[1];
  x2_low4 = (*arg1)[2];
  x3_low4 = (*arg1)[3];
  x4_low4 = (*arg1)[4];
  x5_low4 = (*arg1)[5];
  x6_low4 = (*arg1)[6];
  x7_low4 = (*arg1)[7];
  x = (*arg1)[0];
  v1011 = (*arg1)[8];
  v1010 = HIDWORD((*arg1)[8]);
  carry = math_bits_Mul64(x, __PAIR64__(v1010, v1011));
  x11_low4 = carry.hi;
  x10_low4 = carry.lo;
  carrya = math_bits_Mul64(x, (*arg1)[7]);
  x13_low4 = carrya.hi;
  x12_low4 = carrya.lo;
  carryb = math_bits_Mul64(x, (*arg1)[6]);
  x15_low4 = carryb.hi;
  x14_low4 = carryb.lo;
  carryc = math_bits_Mul64(x, (*arg1)[5]);
  x17_low4 = carryc.hi;
  x16_low4 = carryc.lo;
  carryd = math_bits_Mul64(x, (*arg1)[4]);
  x19_low4 = carryd.hi;
  x18_low4 = carryd.lo;
  carrye = math_bits_Mul64(x, (*arg1)[3]);
  x21_low4 = carrye.hi;
  x20_low4 = carrye.lo;
  carryf = math_bits_Mul64(x, (*arg1)[2]);
  x23_low4 = carryf.hi;
  x22_low4 = carryf.lo;
  carryg = math_bits_Mul64(x, (*arg1)[1]);
  x25_low4 = carryg.hi;
  x24_low4 = carryg.lo;
  carryh = math_bits_Mul64(x, (*arg1)[0]);
  x26_low4 = carryh.lo;
  v40 = math_bits_Add64(carryh.hi, x24_low4, 0);
  x28_low4 = v40.sum;
  v41 = math_bits_Add64(x25_low4, x22_low4, v40.carryOut);
  x30_low4 = v41.sum;
  v42 = math_bits_Add64(x23_low4, x20_low4, v41.carryOut);
  x32_low4 = v42.sum;
  v43 = math_bits_Add64(x21_low4, x18_low4, v42.carryOut);
  x34_low4 = v43.sum;
  v44 = math_bits_Add64(x19_low4, x16_low4, v43.carryOut);
  x36_low4 = v44.sum;
  v45 = math_bits_Add64(x17_low4, x14_low4, v44.carryOut);
  x38_low4 = v45.sum;
  v46 = math_bits_Add64(x15_low4, x12_low4, v45.carryOut);
  x40_low4 = v46.sum;
  *(retval_A9D78 *)&carryi[8] = math_bits_Add64(x13_low4, x10_low4, v46.carryOut);
  x42_low4 = *(_QWORD *)&carryi[8];
  x43_low4 = *(_QWORD *)&carryi[16];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, 511u);
  x46_low4 = *(_QWORD *)carryi;
  x45_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x48_low4 = *(_QWORD *)carryi;
  x47_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x50_low4 = *(_QWORD *)carryi;
  x49_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x52_low4 = *(_QWORD *)carryi;
  x51_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x54_low4 = *(_QWORD *)carryi;
  x53_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x56_low4 = *(_QWORD *)carryi;
  x55_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x58_low4 = *(_QWORD *)carryi;
  x57_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x60_low4 = *(_QWORD *)carryi;
  x59_low4 = *(_QWORD *)&carryi[8];
  *(retval_A9E20 *)carryi = math_bits_Mul64(x26_low4, -1uLL);
  x61_low4 = *(_QWORD *)&carryi[8];
  v47 = math_bits_Add64(*(uint64 *)carryi, x59_low4, 0);
  x63_low4 = v47.sum;
  v48 = math_bits_Add64(x60_low4, x57_low4, v47.carryOut);
  x65_low4 = v48.sum;
  v49 = math_bits_Add64(x58_low4, x55_low4, v48.carryOut);
  x67_low4 = v49.sum;
  v50 = math_bits_Add64(x56_low4, x53_low4, v49.carryOut);
  x69_low4 = v50.sum;
  v51 = math_bits_Add64(x54_low4, x51_low4, v50.carryOut);
  x71_low4 = v51.sum;
  v52 = math_bits_Add64(x52_low4, x49_low4, v51.carryOut);
  x73_low4 = v52.sum;
  v53 = math_bits_Add64(x50_low4, x47_low4, v52.carryOut);
  x75_low4 = v53.sum;
  v54 = math_bits_Add64(x48_low4, x45_low4, v53.carryOut);
  x77_low4 = v54.sum;
  x78_low4 = v54.carryOut;
  v54.carryOut = math_bits_Add64(x26_low4, x61_low4, 0).carryOut;
  v55 = math_bits_Add64(x28_low4, x63_low4, v54.carryOut);
  x82_low4 = v55.sum;
  v56 = math_bits_Add64(x30_low4, x65_low4, v55.carryOut);
  x84_low4 = v56.sum;
  v57 = math_bits_Add64(x32_low4, x67_low4, v56.carryOut);
  x86_low4 = v57.sum;
  v58 = math_bits_Add64(x34_low4, x69_low4, v57.carryOut);
  x88_low4 = v58.sum;
  v59 = math_bits_Add64(x36_low4, x71_low4, v58.carryOut);
  x90_low4 = v59.sum;
  v60 = math_bits_Add64(x38_low4, x73_low4, v59.carryOut);
  x92_low4 = v60.sum;
  v61 = math_bits_Add64(x40_low4, x75_low4, v60.carryOut);
  x94_low4 = v61.sum;
  v62 = math_bits_Add64(x42_low4, x77_low4, v61.carryOut);
  x96_low4 = v62.sum;
  *(retval_A9D78 *)&carryj[8] = math_bits_Add64(x43_low4 + x11_low4, x78_low4 + x46_low4, v62.carryOut);
  x98_low4 = *(_QWORD *)&carryj[8];
  x99_low4 = *(_QWORD *)&carryj[16];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[8]);
  x101_low4 = *(_QWORD *)carryj;
  x100_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[7]);
  x103_low4 = *(_QWORD *)carryj;
  x102_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[6]);
  x105_low4 = *(_QWORD *)carryj;
  x104_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[5]);
  x107_low4 = *(_QWORD *)carryj;
  x106_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[4]);
  x109_low4 = *(_QWORD *)carryj;
  x108_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[3]);
  x111_low4 = *(_QWORD *)carryj;
  x110_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[2]);
  x113_low4 = *(_QWORD *)carryj;
  x112_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[1]);
  x115_low4 = *(_QWORD *)carryj;
  x114_low4 = *(_QWORD *)&carryj[8];
  *(retval_A9E20 *)carryj = math_bits_Mul64(x1_low4, (*arg1)[0]);
  x116_low4 = *(_QWORD *)&carryj[8];
  v63 = math_bits_Add64(*(uint64 *)carryj, x114_low4, 0);
  x118_low4 = v63.sum;
  v64 = math_bits_Add64(x115_low4, x112_low4, v63.carryOut);
  x120_low4 = v64.sum;
  v65 = math_bits_Add64(x113_low4, x110_low4, v64.carryOut);
  x122_low4 = v65.sum;
  v66 = math_bits_Add64(x111_low4, x108_low4, v65.carryOut);
  x124_low4 = v66.sum;
  v67 = math_bits_Add64(x109_low4, x106_low4, v66.carryOut);
  x126_low4 = v67.sum;
  v68 = math_bits_Add64(x107_low4, x104_low4, v67.carryOut);
  x128_low4 = v68.sum;
  v69 = math_bits_Add64(x105_low4, x102_low4, v68.carryOut);
  x130_low4 = v69.sum;
  v70 = math_bits_Add64(x103_low4, x100_low4, v69.carryOut);
  x132_low4 = v70.sum;
  x133_low4 = v70.carryOut;
  v71 = math_bits_Add64(x82_low4, x116_low4, 0);
  x135_low4 = v71.sum;
  v72 = math_bits_Add64(x84_low4, x118_low4, v71.carryOut);
  x137_low4 = v72.sum;
  v73 = math_bits_Add64(x86_low4, x120_low4, v72.carryOut);
  x139_low4 = v73.sum;
  v74 = math_bits_Add64(x88_low4, x122_low4, v73.carryOut);
  x141_low4 = v74.sum;
  v75 = math_bits_Add64(x90_low4, x124_low4, v74.carryOut);
  x143_low4 = v75.sum;
  v76 = math_bits_Add64(x92_low4, x126_low4, v75.carryOut);
  x145_low4 = v76.sum;
  v77 = math_bits_Add64(x94_low4, x128_low4, v76.carryOut);
  x147_low4 = v77.sum;
  v78 = math_bits_Add64(x96_low4, x130_low4, v77.carryOut);
  x149_low4 = v78.sum;
  v79 = math_bits_Add64(x98_low4, x132_low4, v78.carryOut);
  x151_low4 = v79.sum;
  *(retval_A9D78 *)&carryk[8] = math_bits_Add64(x99_low4, x101_low4 + x133_low4, v79.carryOut);
  x153_low4 = *(_QWORD *)&carryk[8];
  x154_low4 = *(_QWORD *)&carryk[16];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, 511u);
  x156_low4 = *(_QWORD *)carryk;
  x155_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x158_low4 = *(_QWORD *)carryk;
  x157_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x160_low4 = *(_QWORD *)carryk;
  x159_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x162_low4 = *(_QWORD *)carryk;
  x161_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x164_low4 = *(_QWORD *)carryk;
  x163_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x166_low4 = *(_QWORD *)carryk;
  x165_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x168_low4 = *(_QWORD *)carryk;
  x167_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x170_low4 = *(_QWORD *)carryk;
  x169_low4 = *(_QWORD *)&carryk[8];
  *(retval_A9E20 *)carryk = math_bits_Mul64(x135_low4, -1uLL);
  x171_low4 = *(_QWORD *)&carryk[8];
  v80 = math_bits_Add64(*(uint64 *)carryk, x169_low4, 0);
  x173_low4 = v80.sum;
  v81 = math_bits_Add64(x170_low4, x167_low4, v80.carryOut);
  x175_low4 = v81.sum;
  v82 = math_bits_Add64(x168_low4, x165_low4, v81.carryOut);
  x177_low4 = v82.sum;
  v83 = math_bits_Add64(x166_low4, x163_low4, v82.carryOut);
  x179_low4 = v83.sum;
  v84 = math_bits_Add64(x164_low4, x161_low4, v83.carryOut);
  x181_low4 = v84.sum;
  v85 = math_bits_Add64(x162_low4, x159_low4, v84.carryOut);
  x183_low4 = v85.sum;
  v86 = math_bits_Add64(x160_low4, x157_low4, v85.carryOut);
  x185_low4 = v86.sum;
  v87 = math_bits_Add64(x158_low4, x155_low4, v86.carryOut);
  x187_low4 = v87.sum;
  x188_low4 = v87.carryOut;
  v87.carryOut = math_bits_Add64(x135_low4, x171_low4, 0).carryOut;
  v88 = math_bits_Add64(x137_low4, x173_low4, v87.carryOut);
  x192_low4 = v88.sum;
  v89 = math_bits_Add64(x139_low4, x175_low4, v88.carryOut);
  x194_low4 = v89.sum;
  v90 = math_bits_Add64(x141_low4, x177_low4, v89.carryOut);
  x196_low4 = v90.sum;
  v91 = math_bits_Add64(x143_low4, x179_low4, v90.carryOut);
  x198_low4 = v91.sum;
  v92 = math_bits_Add64(x145_low4, x181_low4, v91.carryOut);
  x200_low4 = v92.sum;
  v93 = math_bits_Add64(x147_low4, x183_low4, v92.carryOut);
  x202_low4 = v93.sum;
  v94 = math_bits_Add64(x149_low4, x185_low4, v93.carryOut);
  x204_low4 = v94.sum;
  v95 = math_bits_Add64(x151_low4, x187_low4, v94.carryOut);
  x206_low4 = v95.sum;
  *(retval_A9D78 *)&carryl[8] = math_bits_Add64(x153_low4, x156_low4 + x188_low4, v95.carryOut);
  x208_low4 = *(_QWORD *)&carryl[8];
  x209_low4 = *(_QWORD *)&carryl[16];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[8]);
  x212_low4 = *(_QWORD *)carryl;
  x211_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[7]);
  x214_low4 = *(_QWORD *)carryl;
  x213_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[6]);
  x216_low4 = *(_QWORD *)carryl;
  x215_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[5]);
  x218_low4 = *(_QWORD *)carryl;
  x217_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[4]);
  x220_low4 = *(_QWORD *)carryl;
  x219_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[3]);
  x222_low4 = *(_QWORD *)carryl;
  x221_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[2]);
  x224_low4 = *(_QWORD *)carryl;
  x223_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[1]);
  x226_low4 = *(_QWORD *)carryl;
  x225_low4 = *(_QWORD *)&carryl[8];
  *(retval_A9E20 *)carryl = math_bits_Mul64(x2_low4, (*arg1)[0]);
  x227_low4 = *(_QWORD *)&carryl[8];
  v96 = math_bits_Add64(*(uint64 *)carryl, x225_low4, 0);
  x229_low4 = v96.sum;
  v97 = math_bits_Add64(x226_low4, x223_low4, v96.carryOut);
  x231_low4 = v97.sum;
  v98 = math_bits_Add64(x224_low4, x221_low4, v97.carryOut);
  x233_low4 = v98.sum;
  v99 = math_bits_Add64(x222_low4, x219_low4, v98.carryOut);
  x235_low4 = v99.sum;
  v100 = math_bits_Add64(x220_low4, x217_low4, v99.carryOut);
  x237_low4 = v100.sum;
  v101 = math_bits_Add64(x218_low4, x215_low4, v100.carryOut);
  x239_low4 = v101.sum;
  v102 = math_bits_Add64(x216_low4, x213_low4, v101.carryOut);
  x241_low4 = v102.sum;
  v103 = math_bits_Add64(x214_low4, x211_low4, v102.carryOut);
  x243_low4 = v103.sum;
  x244_low4 = v103.carryOut;
  v104 = math_bits_Add64(x192_low4, x227_low4, 0);
  x246_low4 = v104.sum;
  v105 = math_bits_Add64(x194_low4, x229_low4, v104.carryOut);
  x248_low4 = v105.sum;
  v106 = math_bits_Add64(x196_low4, x231_low4, v105.carryOut);
  x250_low4 = v106.sum;
  v107 = math_bits_Add64(x198_low4, x233_low4, v106.carryOut);
  x252_low4 = v107.sum;
  v108 = math_bits_Add64(x200_low4, x235_low4, v107.carryOut);
  x254_low4 = v108.sum;
  v109 = math_bits_Add64(x202_low4, x237_low4, v108.carryOut);
  x256_low4 = v109.sum;
  v110 = math_bits_Add64(x204_low4, x239_low4, v109.carryOut);
  x258_low4 = v110.sum;
  v111 = math_bits_Add64(x206_low4, x241_low4, v110.carryOut);
  x260_low4 = v111.sum;
  v112 = math_bits_Add64(x208_low4, x243_low4, v111.carryOut);
  x262_low4 = v112.sum;
  *(retval_A9D78 *)&carrym[8] = math_bits_Add64(x154_low4 + x209_low4, x212_low4 + x244_low4, v112.carryOut);
  x264_low4 = *(_QWORD *)&carrym[8];
  x265_low4 = *(_QWORD *)&carrym[16];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, 511u);
  x267_low4 = *(_QWORD *)carrym;
  x266_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x269_low4 = *(_QWORD *)carrym;
  x268_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x271_low4 = *(_QWORD *)carrym;
  x270_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x273_low4 = *(_QWORD *)carrym;
  x272_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x275_low4 = *(_QWORD *)carrym;
  x274_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x277_low4 = *(_QWORD *)carrym;
  x276_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x279_low4 = *(_QWORD *)carrym;
  x278_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x281_low4 = *(_QWORD *)carrym;
  x280_low4 = *(_QWORD *)&carrym[8];
  *(retval_A9E20 *)carrym = math_bits_Mul64(x246_low4, -1uLL);
  x282_low4 = *(_QWORD *)&carrym[8];
  v113 = math_bits_Add64(*(uint64 *)carrym, x280_low4, 0);
  x284_low4 = v113.sum;
  v114 = math_bits_Add64(x281_low4, x278_low4, v113.carryOut);
  x286_low4 = v114.sum;
  v115 = math_bits_Add64(x279_low4, x276_low4, v114.carryOut);
  x288_low4 = v115.sum;
  v116 = math_bits_Add64(x277_low4, x274_low4, v115.carryOut);
  x290_low4 = v116.sum;
  v117 = math_bits_Add64(x275_low4, x272_low4, v116.carryOut);
  x292_low4 = v117.sum;
  v118 = math_bits_Add64(x273_low4, x270_low4, v117.carryOut);
  x294_low4 = v118.sum;
  v119 = math_bits_Add64(x271_low4, x268_low4, v118.carryOut);
  x296_low4 = v119.sum;
  v120 = math_bits_Add64(x269_low4, x266_low4, v119.carryOut);
  x298_low4 = v120.sum;
  x299_low4 = v120.carryOut;
  v120.carryOut = math_bits_Add64(x246_low4, x282_low4, 0).carryOut;
  v121 = math_bits_Add64(x248_low4, x284_low4, v120.carryOut);
  x303_low4 = v121.sum;
  v122 = math_bits_Add64(x250_low4, x286_low4, v121.carryOut);
  x305_low4 = v122.sum;
  v123 = math_bits_Add64(x252_low4, x288_low4, v122.carryOut);
  x307_low4 = v123.sum;
  v124 = math_bits_Add64(x254_low4, x290_low4, v123.carryOut);
  x309_low4 = v124.sum;
  v125 = math_bits_Add64(x256_low4, x292_low4, v124.carryOut);
  x311_low4 = v125.sum;
  v126 = math_bits_Add64(x258_low4, x294_low4, v125.carryOut);
  x313_low4 = v126.sum;
  v127 = math_bits_Add64(x260_low4, x296_low4, v126.carryOut);
  x315_low4 = v127.sum;
  v128 = math_bits_Add64(x262_low4, x298_low4, v127.carryOut);
  x317_low4 = v128.sum;
  *(retval_A9D78 *)&carryn[8] = math_bits_Add64(x264_low4, x267_low4 + x299_low4, v128.carryOut);
  x319_low4 = *(_QWORD *)&carryn[8];
  x320_low4 = *(_QWORD *)&carryn[16];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[8]);
  x323_low4 = *(_QWORD *)carryn;
  x322_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[7]);
  x325_low4 = *(_QWORD *)carryn;
  x324_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[6]);
  x327_low4 = *(_QWORD *)carryn;
  x326_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[5]);
  x329_low4 = *(_QWORD *)carryn;
  x328_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[4]);
  x331_low4 = *(_QWORD *)carryn;
  x330_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[3]);
  x333_low4 = *(_QWORD *)carryn;
  x332_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[2]);
  x335_low4 = *(_QWORD *)carryn;
  x334_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[1]);
  x337_low4 = *(_QWORD *)carryn;
  x336_low4 = *(_QWORD *)&carryn[8];
  *(retval_A9E20 *)carryn = math_bits_Mul64(x3_low4, (*arg1)[0]);
  x338_low4 = *(_QWORD *)&carryn[8];
  v129 = math_bits_Add64(*(uint64 *)carryn, x336_low4, 0);
  x340_low4 = v129.sum;
  v130 = math_bits_Add64(x337_low4, x334_low4, v129.carryOut);
  x342_low4 = v130.sum;
  v131 = math_bits_Add64(x335_low4, x332_low4, v130.carryOut);
  x344_low4 = v131.sum;
  v132 = math_bits_Add64(x333_low4, x330_low4, v131.carryOut);
  x346_low4 = v132.sum;
  v133 = math_bits_Add64(x331_low4, x328_low4, v132.carryOut);
  x348_low4 = v133.sum;
  v134 = math_bits_Add64(x329_low4, x326_low4, v133.carryOut);
  x350_low4 = v134.sum;
  v135 = math_bits_Add64(x327_low4, x324_low4, v134.carryOut);
  x352_low4 = v135.sum;
  v136 = math_bits_Add64(x325_low4, x322_low4, v135.carryOut);
  x354_low4 = v136.sum;
  x355_low4 = v136.carryOut;
  v137 = math_bits_Add64(x303_low4, x338_low4, 0);
  x357_low4 = v137.sum;
  v138 = math_bits_Add64(x305_low4, x340_low4, v137.carryOut);
  x359_low4 = v138.sum;
  v139 = math_bits_Add64(x307_low4, x342_low4, v138.carryOut);
  x361_low4 = v139.sum;
  v140 = math_bits_Add64(x309_low4, x344_low4, v139.carryOut);
  x363_low4 = v140.sum;
  v141 = math_bits_Add64(x311_low4, x346_low4, v140.carryOut);
  x365_low4 = v141.sum;
  v142 = math_bits_Add64(x313_low4, x348_low4, v141.carryOut);
  x367_low4 = v142.sum;
  v143 = math_bits_Add64(x315_low4, x350_low4, v142.carryOut);
  x369_low4 = v143.sum;
  v144 = math_bits_Add64(x317_low4, x352_low4, v143.carryOut);
  x371_low4 = v144.sum;
  v145 = math_bits_Add64(x319_low4, x354_low4, v144.carryOut);
  x373_low4 = v145.sum;
  *(retval_A9D78 *)&carryo[8] = math_bits_Add64(x265_low4 + x320_low4, x323_low4 + x355_low4, v145.carryOut);
  x375_low4 = *(_QWORD *)&carryo[8];
  x376_low4 = *(_QWORD *)&carryo[16];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, 511u);
  x378_low4 = *(_QWORD *)carryo;
  x377_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x380_low4 = *(_QWORD *)carryo;
  x379_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x382_low4 = *(_QWORD *)carryo;
  x381_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x384_low4 = *(_QWORD *)carryo;
  x383_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x386_low4 = *(_QWORD *)carryo;
  x385_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x388_low4 = *(_QWORD *)carryo;
  x387_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x390_low4 = *(_QWORD *)carryo;
  x389_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x392_low4 = *(_QWORD *)carryo;
  x391_low4 = *(_QWORD *)&carryo[8];
  *(retval_A9E20 *)carryo = math_bits_Mul64(x357_low4, -1uLL);
  x393_low4 = *(_QWORD *)&carryo[8];
  v146 = math_bits_Add64(*(uint64 *)carryo, x391_low4, 0);
  x395_low4 = v146.sum;
  v147 = math_bits_Add64(x392_low4, x389_low4, v146.carryOut);
  x397_low4 = v147.sum;
  v148 = math_bits_Add64(x390_low4, x387_low4, v147.carryOut);
  x399_low4 = v148.sum;
  v149 = math_bits_Add64(x388_low4, x385_low4, v148.carryOut);
  x401_low4 = v149.sum;
  v150 = math_bits_Add64(x386_low4, x383_low4, v149.carryOut);
  x403_low4 = v150.sum;
  v151 = math_bits_Add64(x384_low4, x381_low4, v150.carryOut);
  x405_low4 = v151.sum;
  v152 = math_bits_Add64(x382_low4, x379_low4, v151.carryOut);
  x407_low4 = v152.sum;
  v153 = math_bits_Add64(x380_low4, x377_low4, v152.carryOut);
  x409_low4 = v153.sum;
  x410_low4 = v153.carryOut;
  v153.carryOut = math_bits_Add64(x357_low4, x393_low4, 0).carryOut;
  v154 = math_bits_Add64(x359_low4, x395_low4, v153.carryOut);
  x414_low4 = v154.sum;
  v155 = math_bits_Add64(x361_low4, x397_low4, v154.carryOut);
  x416_low4 = v155.sum;
  v156 = math_bits_Add64(x363_low4, x399_low4, v155.carryOut);
  x418_low4 = v156.sum;
  v157 = math_bits_Add64(x365_low4, x401_low4, v156.carryOut);
  x420_low4 = v157.sum;
  v158 = math_bits_Add64(x367_low4, x403_low4, v157.carryOut);
  x422_low4 = v158.sum;
  v159 = math_bits_Add64(x369_low4, x405_low4, v158.carryOut);
  x424_low4 = v159.sum;
  v160 = math_bits_Add64(x371_low4, x407_low4, v159.carryOut);
  x426_low4 = v160.sum;
  v161 = math_bits_Add64(x373_low4, x409_low4, v160.carryOut);
  x428_low4 = v161.sum;
  *(retval_A9D78 *)&carryp[8] = math_bits_Add64(x375_low4, x378_low4 + x410_low4, v161.carryOut);
  x430_low4 = *(_QWORD *)&carryp[8];
  x431_low4 = *(_QWORD *)&carryp[16];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[8]);
  x434_low4 = *(_QWORD *)carryp;
  x433_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[7]);
  x436_low4 = *(_QWORD *)carryp;
  x435_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[6]);
  x438_low4 = *(_QWORD *)carryp;
  x437_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[5]);
  x440_low4 = *(_QWORD *)carryp;
  x439_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[4]);
  x442_low4 = *(_QWORD *)carryp;
  x441_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[3]);
  x444_low4 = *(_QWORD *)carryp;
  x443_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[2]);
  x446_low4 = *(_QWORD *)carryp;
  x445_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[1]);
  x448_low4 = *(_QWORD *)carryp;
  x447_low4 = *(_QWORD *)&carryp[8];
  *(retval_A9E20 *)carryp = math_bits_Mul64(x4_low4, (*arg1)[0]);
  x449_low4 = *(_QWORD *)&carryp[8];
  v162 = math_bits_Add64(*(uint64 *)carryp, x447_low4, 0);
  x451_low4 = v162.sum;
  v163 = math_bits_Add64(x448_low4, x445_low4, v162.carryOut);
  x453_low4 = v163.sum;
  v164 = math_bits_Add64(x446_low4, x443_low4, v163.carryOut);
  x455_low4 = v164.sum;
  v165 = math_bits_Add64(x444_low4, x441_low4, v164.carryOut);
  x457_low4 = v165.sum;
  v166 = math_bits_Add64(x442_low4, x439_low4, v165.carryOut);
  x459_low4 = v166.sum;
  v167 = math_bits_Add64(x440_low4, x437_low4, v166.carryOut);
  x461_low4 = v167.sum;
  v168 = math_bits_Add64(x438_low4, x435_low4, v167.carryOut);
  x463_low4 = v168.sum;
  v169 = math_bits_Add64(x436_low4, x433_low4, v168.carryOut);
  x465_low4 = v169.sum;
  x466_low4 = v169.carryOut;
  v170 = math_bits_Add64(x414_low4, x449_low4, 0);
  x468_low4 = v170.sum;
  v171 = math_bits_Add64(x416_low4, x451_low4, v170.carryOut);
  x470_low4 = v171.sum;
  v172 = math_bits_Add64(x418_low4, x453_low4, v171.carryOut);
  x472_low4 = v172.sum;
  v173 = math_bits_Add64(x420_low4, x455_low4, v172.carryOut);
  x474_low4 = v173.sum;
  v174 = math_bits_Add64(x422_low4, x457_low4, v173.carryOut);
  x476_low4 = v174.sum;
  v175 = math_bits_Add64(x424_low4, x459_low4, v174.carryOut);
  x478_low4 = v175.sum;
  v176 = math_bits_Add64(x426_low4, x461_low4, v175.carryOut);
  x480_low4 = v176.sum;
  v177 = math_bits_Add64(x428_low4, x463_low4, v176.carryOut);
  x482_low4 = v177.sum;
  v178 = math_bits_Add64(x430_low4, x465_low4, v177.carryOut);
  x484_low4 = v178.sum;
  *(retval_A9D78 *)&carryq[8] = math_bits_Add64(x376_low4 + x431_low4, x434_low4 + x466_low4, v178.carryOut);
  x486_low4 = *(_QWORD *)&carryq[8];
  x487_low4 = *(_QWORD *)&carryq[16];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, 511u);
  x489_low4 = *(_QWORD *)carryq;
  x488_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x491_low4 = *(_QWORD *)carryq;
  x490_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x493_low4 = *(_QWORD *)carryq;
  x492_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x495_low4 = *(_QWORD *)carryq;
  x494_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x497_low4 = *(_QWORD *)carryq;
  x496_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x499_low4 = *(_QWORD *)carryq;
  x498_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x501_low4 = *(_QWORD *)carryq;
  x500_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x503_low4 = *(_QWORD *)carryq;
  x502_low4 = *(_QWORD *)&carryq[8];
  *(retval_A9E20 *)carryq = math_bits_Mul64(x468_low4, -1uLL);
  x504_low4 = *(_QWORD *)&carryq[8];
  v179 = math_bits_Add64(*(uint64 *)carryq, x502_low4, 0);
  x506_low4 = v179.sum;
  v180 = math_bits_Add64(x503_low4, x500_low4, v179.carryOut);
  x508_low4 = v180.sum;
  v181 = math_bits_Add64(x501_low4, x498_low4, v180.carryOut);
  x510_low4 = v181.sum;
  v182 = math_bits_Add64(x499_low4, x496_low4, v181.carryOut);
  x512_low4 = v182.sum;
  v183 = math_bits_Add64(x497_low4, x494_low4, v182.carryOut);
  x514_low4 = v183.sum;
  v184 = math_bits_Add64(x495_low4, x492_low4, v183.carryOut);
  x516_low4 = v184.sum;
  v185 = math_bits_Add64(x493_low4, x490_low4, v184.carryOut);
  x518_low4 = v185.sum;
  v186 = math_bits_Add64(x491_low4, x488_low4, v185.carryOut);
  x520_low4 = v186.sum;
  x521_low4 = v186.carryOut;
  v186.carryOut = math_bits_Add64(x468_low4, x504_low4, 0).carryOut;
  v187 = math_bits_Add64(x470_low4, x506_low4, v186.carryOut);
  x525_low4 = v187.sum;
  v188 = math_bits_Add64(x472_low4, x508_low4, v187.carryOut);
  x527_low4 = v188.sum;
  v189 = math_bits_Add64(x474_low4, x510_low4, v188.carryOut);
  x529_low4 = v189.sum;
  v190 = math_bits_Add64(x476_low4, x512_low4, v189.carryOut);
  x531_low4 = v190.sum;
  v191 = math_bits_Add64(x478_low4, x514_low4, v190.carryOut);
  x533_low4 = v191.sum;
  v192 = math_bits_Add64(x480_low4, x516_low4, v191.carryOut);
  x535_low4 = v192.sum;
  v193 = math_bits_Add64(x482_low4, x518_low4, v192.carryOut);
  x537_low4 = v193.sum;
  v194 = math_bits_Add64(x484_low4, x520_low4, v193.carryOut);
  x539_low4 = v194.sum;
  *(retval_A9D78 *)&carryr[8] = math_bits_Add64(x486_low4, x489_low4 + x521_low4, v194.carryOut);
  x541_low4 = *(_QWORD *)&carryr[8];
  x542_low4 = *(_QWORD *)&carryr[16];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[8]);
  x545_low4 = *(_QWORD *)carryr;
  x544_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[7]);
  x547_low4 = *(_QWORD *)carryr;
  x546_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[6]);
  x549_low4 = *(_QWORD *)carryr;
  x548_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[5]);
  x551_low4 = *(_QWORD *)carryr;
  x550_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[4]);
  x553_low4 = *(_QWORD *)carryr;
  x552_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[3]);
  x555_low4 = *(_QWORD *)carryr;
  x554_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[2]);
  x557_low4 = *(_QWORD *)carryr;
  x556_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[1]);
  x559_low4 = *(_QWORD *)carryr;
  x558_low4 = *(_QWORD *)&carryr[8];
  *(retval_A9E20 *)carryr = math_bits_Mul64(x5_low4, (*arg1)[0]);
  x560_low4 = *(_QWORD *)&carryr[8];
  v195 = math_bits_Add64(*(uint64 *)carryr, x558_low4, 0);
  x562_low4 = v195.sum;
  v196 = math_bits_Add64(x559_low4, x556_low4, v195.carryOut);
  x564_low4 = v196.sum;
  v197 = math_bits_Add64(x557_low4, x554_low4, v196.carryOut);
  x566_low4 = v197.sum;
  v198 = math_bits_Add64(x555_low4, x552_low4, v197.carryOut);
  x568_low4 = v198.sum;
  v199 = math_bits_Add64(x553_low4, x550_low4, v198.carryOut);
  x570_low4 = v199.sum;
  v200 = math_bits_Add64(x551_low4, x548_low4, v199.carryOut);
  x572_low4 = v200.sum;
  v201 = math_bits_Add64(x549_low4, x546_low4, v200.carryOut);
  x574_low4 = v201.sum;
  v202 = math_bits_Add64(x547_low4, x544_low4, v201.carryOut);
  x576_low4 = v202.sum;
  x577_low4 = v202.carryOut;
  v203 = math_bits_Add64(x525_low4, x560_low4, 0);
  x579_low4 = v203.sum;
  v204 = math_bits_Add64(x527_low4, x562_low4, v203.carryOut);
  x581_low4 = v204.sum;
  v205 = math_bits_Add64(x529_low4, x564_low4, v204.carryOut);
  x583_low4 = v205.sum;
  v206 = math_bits_Add64(x531_low4, x566_low4, v205.carryOut);
  x585_low4 = v206.sum;
  v207 = math_bits_Add64(x533_low4, x568_low4, v206.carryOut);
  x587_low4 = v207.sum;
  v208 = math_bits_Add64(x535_low4, x570_low4, v207.carryOut);
  x589_low4 = v208.sum;
  v209 = math_bits_Add64(x537_low4, x572_low4, v208.carryOut);
  x591_low4 = v209.sum;
  v210 = math_bits_Add64(x539_low4, x574_low4, v209.carryOut);
  x593_low4 = v210.sum;
  v211 = math_bits_Add64(x541_low4, x576_low4, v210.carryOut);
  x595_low4 = v211.sum;
  *(retval_A9D78 *)&carrys[8] = math_bits_Add64(x487_low4 + x542_low4, x545_low4 + x577_low4, v211.carryOut);
  x597_low4 = *(_QWORD *)&carrys[8];
  x598_low4 = *(_QWORD *)&carrys[16];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, 511u);
  x600_low4 = *(_QWORD *)carrys;
  x599_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x602_low4 = *(_QWORD *)carrys;
  x601_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x604_low4 = *(_QWORD *)carrys;
  x603_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x606_low4 = *(_QWORD *)carrys;
  x605_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x608_low4 = *(_QWORD *)carrys;
  x607_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x610_low4 = *(_QWORD *)carrys;
  x609_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x612_low4 = *(_QWORD *)carrys;
  x611_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x614_low4 = *(_QWORD *)carrys;
  x613_low4 = *(_QWORD *)&carrys[8];
  *(retval_A9E20 *)carrys = math_bits_Mul64(x579_low4, -1uLL);
  x615_low4 = *(_QWORD *)&carrys[8];
  v212 = math_bits_Add64(*(uint64 *)carrys, x613_low4, 0);
  x617_low4 = v212.sum;
  v213 = math_bits_Add64(x614_low4, x611_low4, v212.carryOut);
  x619_low4 = v213.sum;
  v214 = math_bits_Add64(x612_low4, x609_low4, v213.carryOut);
  x621_low4 = v214.sum;
  v215 = math_bits_Add64(x610_low4, x607_low4, v214.carryOut);
  x623_low4 = v215.sum;
  v216 = math_bits_Add64(x608_low4, x605_low4, v215.carryOut);
  x625_low4 = v216.sum;
  v217 = math_bits_Add64(x606_low4, x603_low4, v216.carryOut);
  x627_low4 = v217.sum;
  v218 = math_bits_Add64(x604_low4, x601_low4, v217.carryOut);
  x629_low4 = v218.sum;
  v219 = math_bits_Add64(x602_low4, x599_low4, v218.carryOut);
  x631_low4 = v219.sum;
  x632_low4 = v219.carryOut;
  v219.carryOut = math_bits_Add64(x579_low4, x615_low4, 0).carryOut;
  v220 = math_bits_Add64(x581_low4, x617_low4, v219.carryOut);
  x636_low4 = v220.sum;
  v221 = math_bits_Add64(x583_low4, x619_low4, v220.carryOut);
  x638_low4 = v221.sum;
  v222 = math_bits_Add64(x585_low4, x621_low4, v221.carryOut);
  x640_low4 = v222.sum;
  v223 = math_bits_Add64(x587_low4, x623_low4, v222.carryOut);
  x642_low4 = v223.sum;
  v224 = math_bits_Add64(x589_low4, x625_low4, v223.carryOut);
  x644_low4 = v224.sum;
  v225 = math_bits_Add64(x591_low4, x627_low4, v224.carryOut);
  x646_low4 = v225.sum;
  v226 = math_bits_Add64(x593_low4, x629_low4, v225.carryOut);
  x648_low4 = v226.sum;
  v227 = math_bits_Add64(x595_low4, x631_low4, v226.carryOut);
  x650_low4 = v227.sum;
  *(retval_A9D78 *)&carryt[8] = math_bits_Add64(x597_low4, x632_low4 + x600_low4, v227.carryOut);
  x652_low4 = *(_QWORD *)&carryt[8];
  x653_low4 = *(_QWORD *)&carryt[16];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[8]);
  x656_low4 = *(_QWORD *)carryt;
  x655_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[7]);
  x658_low4 = *(_QWORD *)carryt;
  x657_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[6]);
  x660_low4 = *(_QWORD *)carryt;
  x659_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[5]);
  x662_low4 = *(_QWORD *)carryt;
  x661_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[4]);
  x664_low4 = *(_QWORD *)carryt;
  x663_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[3]);
  x666_low4 = *(_QWORD *)carryt;
  x665_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[2]);
  x668_low4 = *(_QWORD *)carryt;
  x667_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[1]);
  x670_low4 = *(_QWORD *)carryt;
  x669_low4 = *(_QWORD *)&carryt[8];
  *(retval_A9E20 *)carryt = math_bits_Mul64(x6_low4, (*arg1)[0]);
  x671_low4 = *(_QWORD *)&carryt[8];
  v228 = math_bits_Add64(*(uint64 *)carryt, x669_low4, 0);
  x673_low4 = v228.sum;
  v229 = math_bits_Add64(x670_low4, x667_low4, v228.carryOut);
  x675_low4 = v229.sum;
  v230 = math_bits_Add64(x668_low4, x665_low4, v229.carryOut);
  x677_low4 = v230.sum;
  v231 = math_bits_Add64(x666_low4, x663_low4, v230.carryOut);
  x679_low4 = v231.sum;
  v232 = math_bits_Add64(x664_low4, x661_low4, v231.carryOut);
  x681_low4 = v232.sum;
  v233 = math_bits_Add64(x662_low4, x659_low4, v232.carryOut);
  x683_low4 = v233.sum;
  v234 = math_bits_Add64(x660_low4, x657_low4, v233.carryOut);
  x685_low4 = v234.sum;
  v235 = math_bits_Add64(x658_low4, x655_low4, v234.carryOut);
  x687_low4 = v235.sum;
  x688_low4 = v235.carryOut;
  v236 = math_bits_Add64(x636_low4, x671_low4, 0);
  x690_low4 = v236.sum;
  v237 = math_bits_Add64(x638_low4, x673_low4, v236.carryOut);
  x692_low4 = v237.sum;
  v238 = math_bits_Add64(x640_low4, x675_low4, v237.carryOut);
  x694_low4 = v238.sum;
  v239 = math_bits_Add64(x642_low4, x677_low4, v238.carryOut);
  x696_low4 = v239.sum;
  v240 = math_bits_Add64(x644_low4, x679_low4, v239.carryOut);
  x698_low4 = v240.sum;
  v241 = math_bits_Add64(x646_low4, x681_low4, v240.carryOut);
  x700_low4 = v241.sum;
  v242 = math_bits_Add64(x648_low4, x683_low4, v241.carryOut);
  x702_low4 = v242.sum;
  v243 = math_bits_Add64(x650_low4, x685_low4, v242.carryOut);
  x704_low4 = v243.sum;
  v244 = math_bits_Add64(x652_low4, x687_low4, v243.carryOut);
  x706_low4 = v244.sum;
  *(retval_A9D78 *)&carryu[8] = math_bits_Add64(x653_low4 + x598_low4, x688_low4 + x656_low4, v244.carryOut);
  x708_low4 = *(_QWORD *)&carryu[8];
  x709_low4 = *(_QWORD *)&carryu[16];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, 511u);
  x711_low4 = *(_QWORD *)carryu;
  x710_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x713_low4 = *(_QWORD *)carryu;
  x712_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x715_low4 = *(_QWORD *)carryu;
  x714_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x717_low4 = *(_QWORD *)carryu;
  x716_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x719_low4 = *(_QWORD *)carryu;
  x718_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x721_low4 = *(_QWORD *)carryu;
  x720_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x723_low4 = *(_QWORD *)carryu;
  x722_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x725_low4 = *(_QWORD *)carryu;
  x724_low4 = *(_QWORD *)&carryu[8];
  *(retval_A9E20 *)carryu = math_bits_Mul64(x690_low4, -1uLL);
  x726_low4 = *(_QWORD *)&carryu[8];
  v245 = math_bits_Add64(*(uint64 *)carryu, x724_low4, 0);
  x728_low4 = v245.sum;
  v246 = math_bits_Add64(x725_low4, x722_low4, v245.carryOut);
  x730_low4 = v246.sum;
  v247 = math_bits_Add64(x723_low4, x720_low4, v246.carryOut);
  x732_low4 = v247.sum;
  v248 = math_bits_Add64(x721_low4, x718_low4, v247.carryOut);
  x734_low4 = v248.sum;
  v249 = math_bits_Add64(x719_low4, x716_low4, v248.carryOut);
  x736_low4 = v249.sum;
  v250 = math_bits_Add64(x717_low4, x714_low4, v249.carryOut);
  x738_low4 = v250.sum;
  v251 = math_bits_Add64(x715_low4, x712_low4, v250.carryOut);
  x740_low4 = v251.sum;
  v252 = math_bits_Add64(x713_low4, x710_low4, v251.carryOut);
  x742_low4 = v252.sum;
  x743_low4 = v252.carryOut;
  v252.carryOut = math_bits_Add64(x690_low4, x726_low4, 0).carryOut;
  v253 = math_bits_Add64(x692_low4, x728_low4, v252.carryOut);
  x747_low4 = v253.sum;
  v254 = math_bits_Add64(x694_low4, x730_low4, v253.carryOut);
  x749_low4 = v254.sum;
  v255 = math_bits_Add64(x696_low4, x732_low4, v254.carryOut);
  x751_low4 = v255.sum;
  v256 = math_bits_Add64(x698_low4, x734_low4, v255.carryOut);
  x753_low4 = v256.sum;
  v257 = math_bits_Add64(x700_low4, x736_low4, v256.carryOut);
  x755_low4 = v257.sum;
  v258 = math_bits_Add64(x702_low4, x738_low4, v257.carryOut);
  x757_low4 = v258.sum;
  v259 = math_bits_Add64(x704_low4, x740_low4, v258.carryOut);
  x759_low4 = v259.sum;
  v260 = math_bits_Add64(x706_low4, x742_low4, v259.carryOut);
  x761_low4 = v260.sum;
  *(retval_A9D78 *)&carryv[8] = math_bits_Add64(x708_low4, x743_low4 + x711_low4, v260.carryOut);
  x763_low4 = *(_QWORD *)&carryv[8];
  x764_low4 = *(_QWORD *)&carryv[16];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[8]);
  x767_low4 = *(_QWORD *)carryv;
  x766_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[7]);
  x769_low4 = *(_QWORD *)carryv;
  x768_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[6]);
  x771_low4 = *(_QWORD *)carryv;
  x770_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[5]);
  x773_low4 = *(_QWORD *)carryv;
  x772_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[4]);
  x775_low4 = *(_QWORD *)carryv;
  x774_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[3]);
  x777_low4 = *(_QWORD *)carryv;
  x776_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[2]);
  x779_low4 = *(_QWORD *)carryv;
  x778_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[1]);
  x781_low4 = *(_QWORD *)carryv;
  x780_low4 = *(_QWORD *)&carryv[8];
  *(retval_A9E20 *)carryv = math_bits_Mul64(x7_low4, (*arg1)[0]);
  x782_low4 = *(_QWORD *)&carryv[8];
  v261 = math_bits_Add64(*(uint64 *)carryv, x780_low4, 0);
  x784_low4 = v261.sum;
  v262 = math_bits_Add64(x781_low4, x778_low4, v261.carryOut);
  x786_low4 = v262.sum;
  v263 = math_bits_Add64(x779_low4, x776_low4, v262.carryOut);
  x788_low4 = v263.sum;
  v264 = math_bits_Add64(x777_low4, x774_low4, v263.carryOut);
  x790_low4 = v264.sum;
  v265 = math_bits_Add64(x775_low4, x772_low4, v264.carryOut);
  x792_low4 = v265.sum;
  v266 = math_bits_Add64(x773_low4, x770_low4, v265.carryOut);
  x794_low4 = v266.sum;
  v267 = math_bits_Add64(x771_low4, x768_low4, v266.carryOut);
  x796_low4 = v267.sum;
  v268 = math_bits_Add64(x769_low4, x766_low4, v267.carryOut);
  x798_low4 = v268.sum;
  x799_low4 = v268.carryOut;
  v269 = math_bits_Add64(x747_low4, x782_low4, 0);
  x801_low4 = v269.sum;
  v270 = math_bits_Add64(x749_low4, x784_low4, v269.carryOut);
  x803_low4 = v270.sum;
  v271 = math_bits_Add64(x751_low4, x786_low4, v270.carryOut);
  x805_low4 = v271.sum;
  v272 = math_bits_Add64(x753_low4, x788_low4, v271.carryOut);
  x807_low4 = v272.sum;
  v273 = math_bits_Add64(x755_low4, x790_low4, v272.carryOut);
  x809_low4 = v273.sum;
  v274 = math_bits_Add64(x757_low4, x792_low4, v273.carryOut);
  x811_low4 = v274.sum;
  v275 = math_bits_Add64(x759_low4, x794_low4, v274.carryOut);
  x813_low4 = v275.sum;
  v276 = math_bits_Add64(x761_low4, x796_low4, v275.carryOut);
  x815_low4 = v276.sum;
  v277 = math_bits_Add64(x763_low4, x798_low4, v276.carryOut);
  x817_low4 = v277.sum;
  *(retval_A9D78 *)&carryw[8] = math_bits_Add64(x764_low4 + x709_low4, x799_low4 + x767_low4, v277.carryOut);
  x819_low4 = *(_QWORD *)&carryw[8];
  x820_low4 = *(_QWORD *)&carryw[16];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, 511u);
  x822_low4 = *(_QWORD *)carryw;
  x821_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x824_low4 = *(_QWORD *)carryw;
  x823_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x826_low4 = *(_QWORD *)carryw;
  x825_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x828_low4 = *(_QWORD *)carryw;
  x827_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x830_low4 = *(_QWORD *)carryw;
  x829_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x832_low4 = *(_QWORD *)carryw;
  x831_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x834_low4 = *(_QWORD *)carryw;
  x833_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x836_low4 = *(_QWORD *)carryw;
  x835_low4 = *(_QWORD *)&carryw[8];
  *(retval_A9E20 *)carryw = math_bits_Mul64(x801_low4, -1uLL);
  x837_low4 = *(_QWORD *)&carryw[8];
  v278 = math_bits_Add64(*(uint64 *)carryw, x835_low4, 0);
  x839_low4 = v278.sum;
  v279 = math_bits_Add64(x836_low4, x833_low4, v278.carryOut);
  x841_low4 = v279.sum;
  v280 = math_bits_Add64(x834_low4, x831_low4, v279.carryOut);
  x843_low4 = v280.sum;
  v281 = math_bits_Add64(x832_low4, x829_low4, v280.carryOut);
  x845_low4 = v281.sum;
  v282 = math_bits_Add64(x830_low4, x827_low4, v281.carryOut);
  x847_low4 = v282.sum;
  v283 = math_bits_Add64(x828_low4, x825_low4, v282.carryOut);
  x849_low4 = v283.sum;
  v284 = math_bits_Add64(x826_low4, x823_low4, v283.carryOut);
  x851_low4 = v284.sum;
  v285 = math_bits_Add64(x824_low4, x821_low4, v284.carryOut);
  x853_low4 = v285.sum;
  x854_low4 = v285.carryOut;
  v285.carryOut = math_bits_Add64(x801_low4, x837_low4, 0).carryOut;
  v286 = math_bits_Add64(x803_low4, x839_low4, v285.carryOut);
  x858_low4 = v286.sum;
  v287 = math_bits_Add64(x805_low4, x841_low4, v286.carryOut);
  x860_low4 = v287.sum;
  v288 = math_bits_Add64(x807_low4, x843_low4, v287.carryOut);
  x862_low4 = v288.sum;
  v289 = math_bits_Add64(x809_low4, x845_low4, v288.carryOut);
  x864_low4 = v289.sum;
  v290 = math_bits_Add64(x811_low4, x847_low4, v289.carryOut);
  x866_low4 = v290.sum;
  v291 = math_bits_Add64(x813_low4, x849_low4, v290.carryOut);
  x868_low4 = v291.sum;
  v292 = math_bits_Add64(x815_low4, x851_low4, v291.carryOut);
  x870_low4 = v292.sum;
  v293 = math_bits_Add64(x817_low4, x853_low4, v292.carryOut);
  x872_low4 = v293.sum;
  *(retval_A9D78 *)&carryx[8] = math_bits_Add64(x819_low4, x854_low4 + x822_low4, v293.carryOut);
  x874_low4 = *(_QWORD *)&carryx[8];
  x875_low4 = *(_QWORD *)&carryx[16];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[8]);
  x878_low4 = *(_QWORD *)carryx;
  x877_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[7]);
  x880_low4 = *(_QWORD *)carryx;
  x879_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[6]);
  x882_low4 = *(_QWORD *)carryx;
  x881_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[5]);
  x884_low4 = *(_QWORD *)carryx;
  x883_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[4]);
  x886_low4 = *(_QWORD *)carryx;
  x885_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[3]);
  x888_low4 = *(_QWORD *)carryx;
  x887_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[2]);
  x890_low4 = *(_QWORD *)carryx;
  x889_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[1]);
  x892_low4 = *(_QWORD *)carryx;
  x891_low4 = *(_QWORD *)&carryx[8];
  *(retval_A9E20 *)carryx = math_bits_Mul64(__PAIR64__(v1010, v1011), (*arg1)[0]);
  x893_low4 = *(_QWORD *)&carryx[8];
  v294 = math_bits_Add64(*(uint64 *)carryx, x891_low4, 0);
  x895_low4 = v294.sum;
  v295 = math_bits_Add64(x892_low4, x889_low4, v294.carryOut);
  x897_low4 = v295.sum;
  v296 = math_bits_Add64(x890_low4, x887_low4, v295.carryOut);
  x899_low4 = v296.sum;
  v297 = math_bits_Add64(x888_low4, x885_low4, v296.carryOut);
  x901_low4 = v297.sum;
  v298 = math_bits_Add64(x886_low4, x883_low4, v297.carryOut);
  x903_low4 = v298.sum;
  v299 = math_bits_Add64(x884_low4, x881_low4, v298.carryOut);
  x905_low4 = v299.sum;
  v300 = math_bits_Add64(x882_low4, x879_low4, v299.carryOut);
  x907_low4 = v300.sum;
  v301 = math_bits_Add64(x880_low4, x877_low4, v300.carryOut);
  x909_low4 = v301.sum;
  x910_low4 = v301.carryOut;
  v302 = math_bits_Add64(x858_low4, x893_low4, 0);
  x912_low4 = v302.sum;
  v303 = math_bits_Add64(x860_low4, x895_low4, v302.carryOut);
  x914_low4 = v303.sum;
  v304 = math_bits_Add64(x862_low4, x897_low4, v303.carryOut);
  x916_low4 = v304.sum;
  v305 = math_bits_Add64(x864_low4, x899_low4, v304.carryOut);
  x918_low4 = v305.sum;
  v306 = math_bits_Add64(x866_low4, x901_low4, v305.carryOut);
  x920_low4 = v306.sum;
  v307 = math_bits_Add64(x868_low4, x903_low4, v306.carryOut);
  x922_low4 = v307.sum;
  v308 = math_bits_Add64(x870_low4, x905_low4, v307.carryOut);
  x924_low4 = v308.sum;
  v309 = math_bits_Add64(x872_low4, x907_low4, v308.carryOut);
  x926_low4 = v309.sum;
  v310 = math_bits_Add64(x874_low4, x909_low4, v309.carryOut);
  x928_low4 = v310.sum;
  *(retval_A9D78 *)&carryy[8] = math_bits_Add64(x875_low4 + x820_low4, x910_low4 + x878_low4, v310.carryOut);
  x930_low4 = *(_QWORD *)&carryy[8];
  x931_low4 = *(_QWORD *)&carryy[16];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, 511u);
  x933_low4 = *(_QWORD *)carryy;
  x932_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x935_low4 = *(_QWORD *)carryy;
  x934_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x937_low4 = *(_QWORD *)carryy;
  x936_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x939_low4 = *(_QWORD *)carryy;
  x938_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x941_low4 = *(_QWORD *)carryy;
  x940_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x943_low4 = *(_QWORD *)carryy;
  x942_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x945_low4 = *(_QWORD *)carryy;
  x944_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x947_low4 = *(_QWORD *)carryy;
  x946_low4 = *(_QWORD *)&carryy[8];
  *(retval_A9E20 *)carryy = math_bits_Mul64(x912_low4, -1uLL);
  x948_low4 = *(_QWORD *)&carryy[8];
  v311 = math_bits_Add64(*(uint64 *)carryy, x946_low4, 0);
  x950_low4 = v311.sum;
  v312 = math_bits_Add64(x947_low4, x944_low4, v311.carryOut);
  x952_low4 = v312.sum;
  v313 = math_bits_Add64(x945_low4, x942_low4, v312.carryOut);
  x954_low4 = v313.sum;
  v314 = math_bits_Add64(x943_low4, x940_low4, v313.carryOut);
  x956_low4 = v314.sum;
  v315 = math_bits_Add64(x941_low4, x938_low4, v314.carryOut);
  x958_low4 = v315.sum;
  v316 = math_bits_Add64(x939_low4, x936_low4, v315.carryOut);
  x960_low4 = v316.sum;
  v317 = math_bits_Add64(x937_low4, x934_low4, v316.carryOut);
  x962_low4 = v317.sum;
  v318 = math_bits_Add64(x935_low4, x932_low4, v317.carryOut);
  x964_low4 = v318.sum;
  x965_low4 = v318.carryOut;
  v318.carryOut = math_bits_Add64(x912_low4, x948_low4, 0).carryOut;
  v319 = math_bits_Add64(x914_low4, x950_low4, v318.carryOut);
  x969_low4 = v319.sum;
  v320 = math_bits_Add64(x916_low4, x952_low4, v319.carryOut);
  x971_low4 = v320.sum;
  v321 = math_bits_Add64(x918_low4, x954_low4, v320.carryOut);
  x973_low4 = v321.sum;
  v322 = math_bits_Add64(x920_low4, x956_low4, v321.carryOut);
  x975_low4 = v322.sum;
  v323 = math_bits_Add64(x922_low4, x958_low4, v322.carryOut);
  x977_low4 = v323.sum;
  v324 = math_bits_Add64(x924_low4, x960_low4, v323.carryOut);
  x979_low4 = v324.sum;
  v325 = math_bits_Add64(x926_low4, x962_low4, v324.carryOut);
  x981_low4 = v325.sum;
  v326 = math_bits_Add64(x928_low4, x964_low4, v325.carryOut);
  x983_low4 = v326.sum;
  v327 = math_bits_Add64(x930_low4, x965_low4 + x933_low4, v326.carryOut);
  x985_low4 = v327.sum;
  x986_low4 = v327.carryOut;
  v328 = math_bits_Sub64(x969_low4, -1uLL, 0);
  x988_low4 = v328.diff;
  v329 = math_bits_Sub64(x971_low4, -1uLL, v328.borrowOut);
  x990_low4 = v329.diff;
  v330 = math_bits_Sub64(x973_low4, -1uLL, v329.borrowOut);
  x992_low4 = v330.diff;
  v331 = math_bits_Sub64(x975_low4, -1uLL, v330.borrowOut);
  x994_low4 = v331.diff;
  v332 = math_bits_Sub64(x977_low4, -1uLL, v331.borrowOut);
  x996_low4 = v332.diff;
  v333 = math_bits_Sub64(x979_low4, -1uLL, v332.borrowOut);
  x998_low4 = v333.diff;
  v334 = math_bits_Sub64(x981_low4, -1uLL, v333.borrowOut);
  x1000_low4 = v334.diff;
  v335 = math_bits_Sub64(x983_low4, -1uLL, v334.borrowOut);
  x1002_low4 = v335.diff;
  v336 = math_bits_Sub64(x985_low4, 511u, v335.borrowOut);
  x1004_low4 = v336.diff;
  x1007_low4 = math_bits_Sub64(x986_low4 + x931_low4, 0, v336.borrowOut).borrowOut;
  v1002 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v1002, x1007_low4, x988_low4, x969_low4);
  v1001 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v1001, x1007_low4, x990_low4, x971_low4);
  v999 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v999, x1007_low4, x992_low4, x973_low4);
  v998 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v998, x1007_low4, x994_low4, x975_low4);
  v997 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v997, x1007_low4, x996_low4, x977_low4);
  v996 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v996, x1007_low4, x998_low4, x979_low4);
  v995 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v995, x1007_low4, x1000_low4, x981_low4);
  v994 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v994, x1007_low4, x1002_low4, x983_low4);
  v993 = 0;
  crypto_internal_nistec_fiat_p521CmovznzU64(&v993, x1007_low4, x1004_low4, x985_low4);
  v4 = HIDWORD(v1002);
  LODWORD((*out1)[0]) = v1002;
  HIDWORD((*out1)[0]) = v4;
  v5 = HIDWORD(v1001);
  LODWORD((*out1)[1]) = v1001;
  HIDWORD((*out1)[1]) = v5;
  v6 = HIDWORD(v999);
  LODWORD((*out1)[2]) = v999;
  HIDWORD((*out1)[2]) = v6;
  v7 = HIDWORD(v998);
  LODWORD((*out1)[3]) = v998;
  HIDWORD((*out1)[3]) = v7;
  v8 = HIDWORD(v997);
  LODWORD((*out1)[4]) = v997;
  HIDWORD((*out1)[4]) = v8;
  v9 = HIDWORD(v996);
  LODWORD((*out1)[5]) = v996;
  HIDWORD((*out1)[5]) = v9;
  v10 = HIDWORD(v995);
  LODWORD((*out1)[6]) = v995;
  HIDWORD((*out1)[6]) = v10;
  v11 = HIDWORD(v994);
  LODWORD((*out1)[7]) = v994;
  HIDWORD((*out1)[7]) = v11;
  v12 = HIDWORD(v993);
  LODWORD((*out1)[8]) = v993;
  HIDWORD((*out1)[8]) = v12;
  __asm { LDR             PC, [SP],R11 }
}
