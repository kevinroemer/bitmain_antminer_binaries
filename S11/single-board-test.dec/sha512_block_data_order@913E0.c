__int64 *__fastcall sha512_block_data_order(__int64 *result, unsigned __int8 *a2, int a3)
{
  int v4; // r3
  int v5; // r12
  __int64 v6; // r2
  __int64 v7; // r10
  __int64 v8; // r10
  unsigned int v9; // r4
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // r6
  __int64 v13; // r8
  __int64 v14; // r2
  unsigned int v15; // r4
  __int64 v16; // r2
  __int64 v17; // r0
  __int64 v18; // r0
  __int64 v19; // r8
  unsigned __int64 v20; // r2
  __int64 v21; // r10
  unsigned int v22; // r12
  int v23; // r4
  __int64 v24; // r10
  unsigned __int64 v25; // r2
  unsigned __int64 v26; // r2
  int v27; // r12
  __int64 v28; // r2
  __int64 v29; // r0
  __int64 v30; // r8
  unsigned int v31; // r12
  __int64 v32; // r2
  __int64 v33; // r10
  __int64 v34; // r8
  __int64 v35; // r2
  int v36; // r4
  int v37; // r12
  void *v38; // r5
  unsigned int v39; // r4
  __int64 v40; // r2
  __int64 v41; // r0
  __int64 v42; // r10
  unsigned int v43; // r6
  __int64 v44; // r10
  __int64 v45; // r8
  __int64 v46; // r6
  unsigned int v47; // r5
  __int64 v48; // r8
  unsigned int v49; // r2
  __int64 v50; // r10
  __int64 v51; // r8
  unsigned int v52; // r5
  __int64 v53; // r2
  __int64 v54; // r4
  unsigned int v55; // r1
  int v56; // r12
  unsigned int v57; // r12
  __int64 v58; // r8
  __int64 v59; // r6
  __int64 v60; // r6
  __int64 v61; // r10
  __int64 v62; // r4
  unsigned int v63; // r12
  __int64 v64; // r2
  __int64 v65; // r4
  char *v66; // r12
  signed __int64 v67; // r8
  __int64 v68; // [sp+18h] [bp-DF8h]
  __int64 v69; // [sp+60h] [bp-DB0h]
  __int64 v70; // [sp+60h] [bp-DB0h]
  __int64 v71; // [sp+60h] [bp-DB0h]
  __int64 v72; // [sp+60h] [bp-DB0h]
  __int64 v73; // [sp+60h] [bp-DB0h]
  __int64 v74; // [sp+60h] [bp-DB0h]
  __int64 v75; // [sp+60h] [bp-DB0h]
  __int64 v76; // [sp+68h] [bp-DA8h]
  __int64 v77; // [sp+68h] [bp-DA8h]
  __int64 v78; // [sp+68h] [bp-DA8h]
  __int64 v79; // [sp+68h] [bp-DA8h]
  __int64 v80; // [sp+68h] [bp-DA8h]
  __int64 v81; // [sp+68h] [bp-DA8h]
  __int64 v82; // [sp+70h] [bp-DA0h]
  __int64 v83; // [sp+70h] [bp-DA0h]
  __int64 v84; // [sp+70h] [bp-DA0h]
  __int64 v85; // [sp+70h] [bp-DA0h]
  __int64 v86; // [sp+70h] [bp-DA0h]
  __int64 v87; // [sp+70h] [bp-DA0h]
  __int64 v88; // [sp+78h] [bp-D98h]
  __int64 v89; // [sp+78h] [bp-D98h]
  __int64 v90; // [sp+78h] [bp-D98h]
  __int64 v91; // [sp+78h] [bp-D98h]
  __int64 v92; // [sp+78h] [bp-D98h]
  __int64 v93; // [sp+80h] [bp-D90h]
  __int64 v94; // [sp+80h] [bp-D90h]
  __int64 v95; // [sp+80h] [bp-D90h]
  __int64 v96; // [sp+80h] [bp-D90h]
  __int64 v97; // [sp+80h] [bp-D90h]
  __int64 v98; // [sp+80h] [bp-D90h]
  __int64 v99; // [sp+88h] [bp-D88h]
  __int64 v100; // [sp+88h] [bp-D88h]
  __int64 v101; // [sp+88h] [bp-D88h]
  __int64 v102; // [sp+88h] [bp-D88h]
  __int64 v103; // [sp+88h] [bp-D88h]
  __int64 v104; // [sp+90h] [bp-D80h]
  __int64 v105; // [sp+90h] [bp-D80h]
  __int64 v106; // [sp+90h] [bp-D80h]
  __int64 v107; // [sp+90h] [bp-D80h]
  __int64 v108; // [sp+98h] [bp-D78h]
  __int64 v109; // [sp+98h] [bp-D78h]
  __int64 v110; // [sp+98h] [bp-D78h]
  __int64 v111; // [sp+98h] [bp-D78h]
  __int64 v112; // [sp+98h] [bp-D78h]
  __int64 v113; // [sp+A0h] [bp-D70h]
  __int64 v114; // [sp+A0h] [bp-D70h]
  __int64 v115; // [sp+A0h] [bp-D70h]
  signed __int64 v116; // [sp+A0h] [bp-D70h]
  __int64 v117; // [sp+A8h] [bp-D68h]
  __int64 v118; // [sp+A8h] [bp-D68h]
  __int64 v119; // [sp+A8h] [bp-D68h]
  __int64 v120; // [sp+B0h] [bp-D60h]
  __int64 v121; // [sp+B0h] [bp-D60h]
  __int64 v122; // [sp+B0h] [bp-D60h]
  __int64 v123; // [sp+B8h] [bp-D58h]
  __int64 v124; // [sp+B8h] [bp-D58h]
  __int64 v125; // [sp+B8h] [bp-D58h]
  __int64 v126; // [sp+C0h] [bp-D50h]
  __int64 v127; // [sp+C0h] [bp-D50h]
  __int64 v128; // [sp+C0h] [bp-D50h]
  __int64 v129; // [sp+C8h] [bp-D48h]
  __int64 v130; // [sp+C8h] [bp-D48h]
  __int64 v131; // [sp+C8h] [bp-D48h]
  __int64 v132; // [sp+D0h] [bp-D40h]
  __int64 v133; // [sp+D0h] [bp-D40h]
  __int64 v134; // [sp+D8h] [bp-D38h]
  __int64 v135; // [sp+D8h] [bp-D38h]
  __int64 v136; // [sp+E0h] [bp-D30h]
  __int64 v137; // [sp+E0h] [bp-D30h]
  __int64 v138; // [sp+E8h] [bp-D28h]
  __int64 v139; // [sp+E8h] [bp-D28h]
  __int64 v140; // [sp+E8h] [bp-D28h]
  __int64 v141; // [sp+F0h] [bp-D20h]
  __int64 v142; // [sp+F0h] [bp-D20h]
  __int64 v143; // [sp+F8h] [bp-D18h]
  __int64 v144; // [sp+100h] [bp-D10h]
  __int64 v145; // [sp+108h] [bp-D08h]
  __int64 v146; // [sp+110h] [bp-D00h]
  __int64 v147; // [sp+118h] [bp-CF8h]
  __int64 v148; // [sp+118h] [bp-CF8h]
  __int64 v149; // [sp+118h] [bp-CF8h]
  __int64 v150; // [sp+120h] [bp-CF0h]
  __int64 *v151; // [sp+130h] [bp-CE0h]
  __int64 v152; // [sp+138h] [bp-CD8h]
  __int64 v153; // [sp+138h] [bp-CD8h]
  __int64 v154; // [sp+140h] [bp-CD0h]
  int v155; // [sp+140h] [bp-CD0h]
  __int64 v156; // [sp+148h] [bp-CC8h]
  __int64 v157; // [sp+150h] [bp-CC0h]
  __int64 v158; // [sp+158h] [bp-CB8h]
  __int64 v159; // [sp+260h] [bp-BB0h]
  __int64 v160; // [sp+268h] [bp-BA8h]
  __int64 v161; // [sp+270h] [bp-BA0h]
  __int64 v162; // [sp+278h] [bp-B98h]
  __int64 v163; // [sp+280h] [bp-B90h]
  __int64 v164; // [sp+288h] [bp-B88h]
  __int64 v165; // [sp+290h] [bp-B80h]
  __int64 v166; // [sp+298h] [bp-B78h]
  __int64 v167; // [sp+2A0h] [bp-B70h]
  __int64 v168; // [sp+2A8h] [bp-B68h]
  __int64 v169; // [sp+2B0h] [bp-B60h]
  __int64 v170; // [sp+2B8h] [bp-B58h]
  __int64 v171; // [sp+2C0h] [bp-B50h]
  __int64 v172; // [sp+2C8h] [bp-B48h]
  __int64 v173; // [sp+2D0h] [bp-B40h]
  __int64 v174; // [sp+2D8h] [bp-B38h]
  __int64 v175; // [sp+2E0h] [bp-B30h]
  __int64 v176; // [sp+2E8h] [bp-B28h]
  __int64 v177; // [sp+2F0h] [bp-B20h]
  __int64 v178; // [sp+2F8h] [bp-B18h]
  __int64 v179; // [sp+300h] [bp-B10h]
  __int64 v180; // [sp+308h] [bp-B08h]
  __int64 v181; // [sp+310h] [bp-B00h]
  __int64 v182; // [sp+318h] [bp-AF8h]
  __int64 v183; // [sp+320h] [bp-AF0h]
  __int64 v184; // [sp+328h] [bp-AE8h]
  __int64 v185; // [sp+330h] [bp-AE0h]
  __int64 v186; // [sp+340h] [bp-AD0h]
  __int64 v187; // [sp+348h] [bp-AC8h]
  __int64 v188; // [sp+350h] [bp-AC0h]
  __int64 v189; // [sp+358h] [bp-AB8h]
  __int64 v190; // [sp+360h] [bp-AB0h]
  __int64 v191; // [sp+368h] [bp-AA8h]
  __int64 v192; // [sp+370h] [bp-AA0h]
  __int64 v193; // [sp+378h] [bp-A98h]
  __int64 v194; // [sp+380h] [bp-A90h]
  __int64 v195; // [sp+388h] [bp-A88h]
  __int64 v196; // [sp+390h] [bp-A80h]
  __int64 v197; // [sp+398h] [bp-A78h]
  __int64 v198; // [sp+3A0h] [bp-A70h]
  __int64 v199; // [sp+3A8h] [bp-A68h]
  __int64 v200; // [sp+3B0h] [bp-A60h]
  __int64 v201; // [sp+3B8h] [bp-A58h]
  __int64 v202; // [sp+3C0h] [bp-A50h]
  __int64 v203; // [sp+3C8h] [bp-A48h]
  __int64 v204; // [sp+3D0h] [bp-A40h]
  __int64 v205; // [sp+3D8h] [bp-A38h]
  __int64 v206; // [sp+3E0h] [bp-A30h]
  __int64 v207; // [sp+3E8h] [bp-A28h]
  __int64 v208; // [sp+3F0h] [bp-A20h]
  __int64 v209; // [sp+3F8h] [bp-A18h]
  __int64 v210; // [sp+400h] [bp-A10h]
  __int64 v211; // [sp+408h] [bp-A08h]
  __int64 v212; // [sp+410h] [bp-A00h]
  __int64 v213; // [sp+418h] [bp-9F8h]
  __int64 v214; // [sp+420h] [bp-9F0h]
  __int64 v215; // [sp+428h] [bp-9E8h]
  __int64 v216; // [sp+430h] [bp-9E0h]
  __int64 v217; // [sp+438h] [bp-9D8h]
  __int64 v218; // [sp+440h] [bp-9D0h]
  __int64 v219; // [sp+448h] [bp-9C8h]
  __int64 v220; // [sp+450h] [bp-9C0h]
  __int64 v221; // [sp+458h] [bp-9B8h]
  __int64 v222; // [sp+460h] [bp-9B0h]
  __int64 v223; // [sp+468h] [bp-9A8h]
  __int64 v224; // [sp+470h] [bp-9A0h]
  __int64 v225; // [sp+478h] [bp-998h]
  __int64 v226; // [sp+480h] [bp-990h]
  __int64 v227; // [sp+488h] [bp-988h]
  __int64 v228; // [sp+490h] [bp-980h]
  __int64 v229; // [sp+498h] [bp-978h]
  __int64 v230; // [sp+4A0h] [bp-970h]
  __int64 v231; // [sp+4A8h] [bp-968h]
  __int64 v232; // [sp+4B0h] [bp-960h]
  __int64 v233; // [sp+4B8h] [bp-958h]
  __int64 v234; // [sp+4C0h] [bp-950h]
  __int64 v235; // [sp+4C8h] [bp-948h]
  __int64 v236; // [sp+4D0h] [bp-940h]
  __int64 v237; // [sp+4D8h] [bp-938h]
  __int64 v238; // [sp+4E0h] [bp-930h]
  __int64 v239; // [sp+4E8h] [bp-928h]
  __int64 v240; // [sp+4F0h] [bp-920h]
  __int64 v241; // [sp+4F8h] [bp-918h]
  __int64 v242; // [sp+500h] [bp-910h]
  __int64 v243; // [sp+508h] [bp-908h]
  __int64 v244; // [sp+510h] [bp-900h]
  __int64 v245; // [sp+518h] [bp-8F8h]
  __int64 v246; // [sp+520h] [bp-8F0h]
  __int64 v247; // [sp+528h] [bp-8E8h]
  __int64 v248; // [sp+530h] [bp-8E0h]
  __int64 v249; // [sp+538h] [bp-8D8h]
  __int64 v250; // [sp+540h] [bp-8D0h]
  __int64 v251; // [sp+548h] [bp-8C8h]
  __int64 v252; // [sp+550h] [bp-8C0h]
  __int64 v253; // [sp+558h] [bp-8B8h]
  __int64 v254; // [sp+560h] [bp-8B0h]
  __int64 v255; // [sp+568h] [bp-8A8h]
  __int64 v256; // [sp+570h] [bp-8A0h]
  __int64 v257; // [sp+578h] [bp-898h]
  __int64 v258; // [sp+580h] [bp-890h]
  __int64 v259; // [sp+588h] [bp-888h]
  __int64 v260; // [sp+590h] [bp-880h]
  __int64 v261; // [sp+598h] [bp-878h]
  __int64 v262; // [sp+5A0h] [bp-870h]
  __int64 v263; // [sp+5A8h] [bp-868h]
  __int64 v264; // [sp+5B0h] [bp-860h]
  __int64 v265; // [sp+5B8h] [bp-858h]
  __int64 v266; // [sp+5C0h] [bp-850h]
  __int64 v267; // [sp+5C8h] [bp-848h]
  __int64 v268; // [sp+5D0h] [bp-840h]
  __int64 v269; // [sp+5D8h] [bp-838h]
  __int64 v270; // [sp+5E0h] [bp-830h]
  __int64 v271; // [sp+5E8h] [bp-828h]
  __int64 v272; // [sp+5F0h] [bp-820h]
  __int64 v273; // [sp+5F8h] [bp-818h]
  __int64 v274; // [sp+600h] [bp-810h]
  __int64 v275; // [sp+608h] [bp-808h]
  __int64 v276; // [sp+610h] [bp-800h]
  __int64 v277; // [sp+618h] [bp-7F8h]
  __int64 v278; // [sp+620h] [bp-7F0h]
  __int64 v279; // [sp+628h] [bp-7E8h]
  __int64 v280; // [sp+630h] [bp-7E0h]
  __int64 v281; // [sp+638h] [bp-7D8h]
  __int64 v282; // [sp+640h] [bp-7D0h]
  __int64 v283; // [sp+648h] [bp-7C8h]
  __int64 v284; // [sp+650h] [bp-7C0h]
  __int64 v285; // [sp+658h] [bp-7B8h]
  __int64 v286; // [sp+660h] [bp-7B0h]
  __int64 v287; // [sp+668h] [bp-7A8h]
  __int64 v288; // [sp+670h] [bp-7A0h]
  __int64 v289; // [sp+678h] [bp-798h]
  __int64 v290; // [sp+680h] [bp-790h]
  __int64 v291; // [sp+688h] [bp-788h]
  __int64 v292; // [sp+690h] [bp-780h]
  __int64 v293; // [sp+698h] [bp-778h]
  __int64 v294; // [sp+6A0h] [bp-770h]
  __int64 v295; // [sp+6A8h] [bp-768h]
  __int64 v296; // [sp+6B0h] [bp-760h]
  __int64 v297; // [sp+6B8h] [bp-758h]
  __int64 v298; // [sp+6C0h] [bp-750h]
  __int64 v299; // [sp+6C8h] [bp-748h]
  __int64 v300; // [sp+6D0h] [bp-740h]
  __int64 v301; // [sp+6D8h] [bp-738h]
  __int64 v302; // [sp+6E0h] [bp-730h]
  __int64 v303; // [sp+6E8h] [bp-728h]
  __int64 v304; // [sp+6F0h] [bp-720h]
  __int64 v305; // [sp+6F8h] [bp-718h]
  __int64 v306; // [sp+700h] [bp-710h]
  __int64 v307; // [sp+708h] [bp-708h]
  __int64 v308; // [sp+710h] [bp-700h]
  __int64 v309; // [sp+718h] [bp-6F8h]
  __int64 v310; // [sp+720h] [bp-6F0h]
  __int64 v311; // [sp+728h] [bp-6E8h]
  __int64 v312; // [sp+730h] [bp-6E0h]
  __int64 v313; // [sp+738h] [bp-6D8h]
  __int64 v314; // [sp+740h] [bp-6D0h]
  __int64 v315; // [sp+748h] [bp-6C8h]
  __int64 v316; // [sp+750h] [bp-6C0h]
  __int64 v317; // [sp+758h] [bp-6B8h]
  __int64 *v318; // [sp+764h] [bp-6ACh]
  __int64 v319; // [sp+768h] [bp-6A8h]
  __int64 v320; // [sp+770h] [bp-6A0h]
  __int64 v321; // [sp+778h] [bp-698h]
  __int64 v322; // [sp+780h] [bp-690h]
  __int64 v323; // [sp+788h] [bp-688h]
  __int64 v324; // [sp+790h] [bp-680h]
  unsigned __int64 v325; // [sp+798h] [bp-678h]
  __int64 v326; // [sp+8C8h] [bp-548h]
  __int64 v327; // [sp+900h] [bp-510h]
  _BYTE v328[12]; // [sp+91Ch] [bp-4F4h]
  __int64 v329; // [sp+928h] [bp-4E8h]
  __int64 v330; // [sp+930h] [bp-4E0h]
  __int64 v331; // [sp+938h] [bp-4D8h]
  __int64 v332; // [sp+940h] [bp-4D0h]
  __int64 v333; // [sp+948h] [bp-4C8h]
  __int64 v334; // [sp+950h] [bp-4C0h]
  __int64 v335; // [sp+958h] [bp-4B8h]
  __int64 v336; // [sp+960h] [bp-4B0h]
  _BYTE v337[24]; // [sp+968h] [bp-4A8h]
  __int64 v338; // [sp+980h] [bp-490h]
  __int64 v339; // [sp+988h] [bp-488h]
  __int64 v340; // [sp+990h] [bp-480h]
  __int64 v341; // [sp+998h] [bp-478h]
  __int64 v342; // [sp+9A0h] [bp-470h]
  __int64 v343; // [sp+9A8h] [bp-468h]
  __int64 v344; // [sp+9B0h] [bp-460h]
  __int128 v345; // [sp+9B8h] [bp-458h]
  __int64 v346; // [sp+9C8h] [bp-448h]
  __int64 v347; // [sp+9D0h] [bp-440h]
  __int64 v348; // [sp+9D8h] [bp-438h]
  __int64 v349; // [sp+9E0h] [bp-430h]
  __int64 v350; // [sp+9E8h] [bp-428h]
  __int64 v351; // [sp+9F0h] [bp-420h]
  __int64 v352; // [sp+9F8h] [bp-418h]
  __int64 v353; // [sp+A10h] [bp-400h]
  __int64 v354; // [sp+A18h] [bp-3F8h]
  __int64 v355; // [sp+A20h] [bp-3F0h]
  __int64 v356; // [sp+A28h] [bp-3E8h]
  __int64 v357; // [sp+A30h] [bp-3E0h]
  __int64 v358; // [sp+A38h] [bp-3D8h]
  __int64 v359; // [sp+A40h] [bp-3D0h]
  _BYTE v360[24]; // [sp+A48h] [bp-3C8h]
  __int64 v361; // [sp+A60h] [bp-3B0h]
  __int64 v362; // [sp+A68h] [bp-3A8h]
  __int64 v363; // [sp+A70h] [bp-3A0h]
  __int64 v364; // [sp+A78h] [bp-398h]
  __int64 v365; // [sp+A80h] [bp-390h]
  __int64 v366; // [sp+A88h] [bp-388h]
  __int64 v367; // [sp+A90h] [bp-380h]
  __int64 v368; // [sp+A98h] [bp-378h]
  __int64 v369; // [sp+AB0h] [bp-360h]
  __int64 v370; // [sp+AB8h] [bp-358h]
  __int64 v371; // [sp+AC0h] [bp-350h]
  __int64 v372; // [sp+AC8h] [bp-348h]
  __int64 v373; // [sp+AD0h] [bp-340h]
  __int64 v374; // [sp+AD8h] [bp-338h]
  __int64 v375; // [sp+AE0h] [bp-330h]
  __int64 v376; // [sp+AE8h] [bp-328h]
  __int64 v377; // [sp+AF0h] [bp-320h]
  __int64 v378; // [sp+AF8h] [bp-318h]
  __int128 v379; // [sp+B00h] [bp-310h]
  __int64 v380; // [sp+B10h] [bp-300h]
  __int64 v381; // [sp+B18h] [bp-2F8h]
  __int64 v382; // [sp+B20h] [bp-2F0h]
  __int64 v383; // [sp+B28h] [bp-2E8h]
  __int64 v384; // [sp+B30h] [bp-2E0h]
  __int64 v385; // [sp+B38h] [bp-2D8h]
  __int64 v386; // [sp+B40h] [bp-2D0h]
  unsigned __int64 v387; // [sp+B48h] [bp-2C8h]
  __int64 v388; // [sp+B58h] [bp-2B8h]
  __int64 v389; // [sp+B60h] [bp-2B0h]
  __int64 v390; // [sp+B68h] [bp-2A8h]
  __int64 v391; // [sp+B70h] [bp-2A0h]
  __int64 v392; // [sp+B78h] [bp-298h]
  __int64 v393; // [sp+B80h] [bp-290h]
  __int64 v394; // [sp+B88h] [bp-288h]
  __int64 v395; // [sp+B90h] [bp-280h]
  unsigned __int64 v396; // [sp+B98h] [bp-278h]
  __int64 v397; // [sp+BA8h] [bp-268h]
  __int64 v398; // [sp+BB0h] [bp-260h]
  __int64 v399; // [sp+BB8h] [bp-258h]
  __int64 v400; // [sp+BC0h] [bp-250h]
  __int64 v401; // [sp+BC8h] [bp-248h]
  __int64 v402; // [sp+BD0h] [bp-240h]
  __int64 v403; // [sp+BD8h] [bp-238h]
  __int64 v404; // [sp+BE8h] [bp-228h]
  __int64 v405; // [sp+BF0h] [bp-220h]
  __int64 v406; // [sp+BF8h] [bp-218h]
  __int64 v407; // [sp+C00h] [bp-210h]
  __int64 v408; // [sp+C08h] [bp-208h]
  __int64 v409; // [sp+C10h] [bp-200h]
  __int64 v410; // [sp+C18h] [bp-1F8h]
  __int64 v411; // [sp+C20h] [bp-1F0h]
  __int64 v412; // [sp+C28h] [bp-1E8h]
  __int128 v413; // [sp+C40h] [bp-1D0h]
  __int64 v414; // [sp+C50h] [bp-1C0h]
  __int64 v415; // [sp+C58h] [bp-1B8h]
  __int64 v416; // [sp+C60h] [bp-1B0h]
  __int64 v417; // [sp+C68h] [bp-1A8h]
  __int64 v418; // [sp+C70h] [bp-1A0h]
  _BYTE v419[24]; // [sp+C78h] [bp-198h]
  __int64 v420; // [sp+CA0h] [bp-170h]
  __int64 v421; // [sp+CA8h] [bp-168h]
  __int64 v422; // [sp+CB0h] [bp-160h]
  __int64 v423; // [sp+CB8h] [bp-158h]
  __int64 v424; // [sp+CC0h] [bp-150h]
  __int64 v425; // [sp+CC8h] [bp-148h]
  __int64 v426; // [sp+CD0h] [bp-140h]
  __int64 v427; // [sp+CD8h] [bp-138h]
  __int64 v428; // [sp+CE0h] [bp-130h]
  __int64 v429; // [sp+CE8h] [bp-128h]
  __int64 v430; // [sp+CF0h] [bp-120h]
  __int64 v431; // [sp+CF8h] [bp-118h]
  __int64 v432; // [sp+D00h] [bp-110h]
  __int64 v433; // [sp+D08h] [bp-108h]
  __int64 v434; // [sp+D10h] [bp-100h]
  __int64 v435; // [sp+D18h] [bp-F8h]
  __int64 v436; // [sp+D20h] [bp-F0h]
  unsigned __int64 v437; // [sp+D28h] [bp-E8h]
  __int64 v438; // [sp+D38h] [bp-D8h]
  __int64 v439; // [sp+D40h] [bp-D0h]
  __int64 v440; // [sp+D48h] [bp-C8h]
  __int64 v441; // [sp+D50h] [bp-C0h]
  __int64 v442; // [sp+D58h] [bp-B8h]
  _BYTE v443[32]; // [sp+D60h] [bp-B0h]
  __int64 v444; // [sp+D80h] [bp-90h]
  __int64 v445; // [sp+D88h] [bp-88h]
  __int64 v446; // [sp+D90h] [bp-80h]
  __int64 v447; // [sp+D98h] [bp-78h]
  __int64 v448; // [sp+DA0h] [bp-70h]
  __int64 v449; // [sp+DA8h] [bp-68h]
  __int64 v450; // [sp+DB0h] [bp-60h]
  __int64 v451; // [sp+DB8h] [bp-58h]
  __int64 v452; // [sp+DC0h] [bp-50h]
  __int128 v453; // [sp+DC8h] [bp-48h]
  __int64 v454; // [sp+DD8h] [bp-38h]
  __int64 v455; // [sp+DE0h] [bp-30h]
  __int64 v456; // [sp+DE8h] [bp-28h]
  __int64 v457; // [sp+DF0h] [bp-20h]
  __int64 v458; // [sp+DF8h] [bp-18h]
  __int64 v459; // [sp+E00h] [bp-10h]
  int v460; // [sp+E08h] [bp-8h]
  unsigned __int8 *v461; // [sp+E0Ch] [bp-4h]

  v460 = a3;
  v318 = result;
  if ( a3 )
  {
    v157 = *result;
    v319 = result[1];
    v321 = result[5];
    v320 = result[2];
    v322 = result[6];
    v323 = result[3];
    v324 = result[7];
    v158 = result[4];
    do
    {
      __pld(a2 + 129);
      v4 = a2[4];
      __pld(a2 + 130);
      v5 = a2[2];
      __pld(a2 + 131);
      LODWORD(v330) = v158 >> 18;
      LODWORD(v331) = v158 >> 14;
      *(_DWORD *)&v328[8] = v5 << 8;
      HIDWORD(v329) = a2[3];
      *(_QWORD *)v328 = a2[1] << 16;
      HIDWORD(v331) = (HIDWORD(v158) >> 14) | ((_DWORD)v158 << 18);
      v325 = (unsigned int)(v4 << 24);
      HIDWORD(v330) = (HIDWORD(v158) >> 18) | ((_DWORD)v158 << 14);
      HIDWORD(v6) = (*a2 << 24) | *(_DWORD *)v328;
      LODWORD(v6) = a2[7];
      LODWORD(v332) = ((_DWORD)v158 << 23) | (HIDWORD(v158) >> 9);
      LODWORD(v329) = 0;
      HIDWORD(v332) = v158 >> 9;
      *(_QWORD *)&v337[4] = a2[9] << 16;
      HIDWORD(v336) = a2[8] << 24;
      LODWORD(v7) = v6 | v325 | (a2[5] << 16) | (a2[6] << 8);
      HIDWORD(v7) = (v6 | *(_QWORD *)&v328[4] | v329 | v325) >> 32;
      v150 = v7;
      LODWORD(v333) = ((_DWORD)v157 << 30) | (HIDWORD(v157) >> 2);
      *(_QWORD *)&v337[12] = a2[10] << 8;
      v8 = v324 + 4794697086780616226LL + (v330 ^ v331 ^ v332) + (v322 & ~v158 ^ v321 & v158) + v7;
      LODWORD(v335) = ((_DWORD)v157 << 25) | (HIDWORD(v157) >> 7);
      LODWORD(v336) = 0;
      *(_DWORD *)&v337[20] = a2[11];
      *(_DWORD *)v337 = 0;
      LODWORD(v334) = v157 >> 28;
      v138 = v8 + v323;
      LODWORD(v6) = (unsigned __int64)(v8 + v323) >> 32;
      HIDWORD(v333) = v157 >> 2;
      HIDWORD(v335) = v157 >> 7;
      HIDWORD(v338) = ((unsigned int)v6 >> 18) | (((_DWORD)v8 + (_DWORD)v323) << 14);
      HIDWORD(v339) = ((unsigned int)v6 >> 14) | (((_DWORD)v8 + (_DWORD)v323) << 18);
      HIDWORD(v334) = (HIDWORD(v157) >> 28) | (16 * v157);
      HIDWORD(v340) = (v8 + v323) >> 9;
      LODWORD(v338) = (v8 + v323) >> 18;
      v141 = (v320 & v319 ^ v320 & v157 ^ v319 & v157) + (v333 ^ v334 ^ v335) + v8;
      LODWORD(v339) = (v8 + v323) >> 14;
      LODWORD(v340) = (((_DWORD)v8 + (_DWORD)v323) << 23) | ((unsigned int)v6 >> 9);
      LODWORD(v8) = (v320 & v319 ^ v320 & v157 ^ v319 & v157) + (v333 ^ v334 ^ v335) + v8;
      v146 = v336
           | *(_QWORD *)v337
           | a2[15]
           | *(_QWORD *)&v337[8]
           | *(_QWORD *)&v337[16]
           | (a2[12] << 24)
           | (a2[13] << 16)
           | (a2[14] << 8);
      HIDWORD(v341) = __SPAIR64__(HIDWORD(v141), v8) >> 2;
      HIDWORD(v342) = (HIDWORD(v141) >> 28) | (16 * v8);
      v9 = (unsigned int)v8 >> 28;
      HIDWORD(v344) = a2[16] << 24;
      HIDWORD(v345) = a2[18] << 8;
      HIDWORD(v343) = v141 >> 7;
      *(_QWORD *)((char *)&v345 + 4) = a2[17] << 16;
      LODWORD(v341) = ((_DWORD)v8 << 30) | (HIDWORD(v141) >> 2);
      v10 = v322 + 8158064640168781261LL + v146 + (v338 ^ v339 ^ v340) + (v138 & v158 ^ v321 & ~v138);
      LODWORD(v344) = 0;
      LODWORD(v345) = 0;
      HIDWORD(v346) = a2[19];
      LODWORD(v343) = ((_DWORD)v141 << 25) | (HIDWORD(v141) >> 7);
      LODWORD(v342) = v9 | (16 * HIDWORD(v141));
      v134 = v10 + v320;
      LODWORD(v346) = 0;
      HIDWORD(v347) = ((unsigned int)((unsigned __int64)(v10 + v320) >> 32) >> 18)
                    | (((_DWORD)v10 + (_DWORD)v320) << 14);
      HIDWORD(v348) = ((unsigned int)((unsigned __int64)(v10 + v320) >> 32) >> 14)
                    | (((_DWORD)v10 + (_DWORD)v320) << 18);
      HIDWORD(v349) = (v10 + v320) >> 9;
      v132 = (v341 ^ v342 ^ v343) + (v141 & v319 ^ v141 & v157 ^ v319 & v157) + v10;
      LODWORD(v347) = (v10 + v320) >> 18;
      LODWORD(v348) = (v10 + v320) >> 14;
      LODWORD(v349) = (((_DWORD)v10 + (_DWORD)v320) << 23) | ((unsigned int)((unsigned __int64)(v10 + v320) >> 32) >> 9);
      HIDWORD(v350) = v132 >> 2;
      HIDWORD(v351) = (HIDWORD(v132) >> 28) | (16 * v132);
      HIDWORD(v352) = v132 >> 7;
      v145 = v344 | v345 | a2[23] | *((_QWORD *)&v345 + 1) | v346 | (a2[20] << 24) | (a2[21] << 16) | (a2[22] << 8);
      LODWORD(v350) = ((_DWORD)v132 << 30) | (HIDWORD(v132) >> 2);
      LODWORD(v351) = v132 >> 28;
      LODWORD(v352) = ((_DWORD)v132 << 25) | (HIDWORD(v132) >> 7);
      v11 = v321 - 5349999486874862801LL + v145 + (v347 ^ v348 ^ v349) + (v134 & v138 ^ v158 & ~v134);
      HIDWORD(v354) = a2[27];
      v129 = v11 + v319;
      HIDWORD(v353) = a2[26] << 8;
      HIDWORD(v12) = (a2[24] << 24) | (a2[25] << 16);
      LODWORD(v12) = a2[31];
      HIDWORD(v355) = ((unsigned int)((unsigned __int64)(v11 + v319) >> 32) >> 18)
                    | (((_DWORD)v11 + (_DWORD)v319) << 14);
      LODWORD(v353) = 0;
      LODWORD(v354) = 0;
      HIDWORD(v356) = ((unsigned int)((unsigned __int64)(v11 + v319) >> 32) >> 14)
                    | (((_DWORD)v11 + (_DWORD)v319) << 18);
      v136 = (v350 ^ v351 ^ v352) + (v132 & v157 ^ v132 & v141 ^ v141 & v157) + v11;
      LODWORD(v356) = (v11 + v319) >> 14;
      HIDWORD(v357) = (v11 + v319) >> 9;
      LODWORD(v355) = (v11 + v319) >> 18;
      LODWORD(v357) = (((_DWORD)v11 + (_DWORD)v319) << 23) | ((unsigned int)((unsigned __int64)(v11 + v319) >> 32) >> 9);
      *(_QWORD *)&v360[12] = a2[32] << 24;
      *(_DWORD *)&v360[20] = a2[33] << 16;
      HIDWORD(v359) = (HIDWORD(v136) >> 28) | (16 * v136);
      *(_QWORD *)&v360[4] = (unsigned int)(v136 >> 7);
      HIDWORD(v358) = v136 >> 2;
      v143 = v12 | v353 | v354 | (a2[28] << 24) | (a2[29] << 16) | (a2[30] << 8);
      LODWORD(v359) = v136 >> 28;
      *(_DWORD *)v360 = ((_DWORD)v136 << 25) | (HIDWORD(v136) >> 7);
      LODWORD(v358) = ((_DWORD)v136 << 30) | (HIDWORD(v136) >> 2);
      HIDWORD(v362) = a2[35];
      v13 = v158 - 1606136188198331460LL + v143 + (v355 ^ v356 ^ v357) + (v129 & v134 ^ v138 & ~v129);
      HIDWORD(v361) = a2[34] << 8;
      v123 = v13 + v157;
      LODWORD(v361) = 0;
      LODWORD(v362) = 0;
      v126 = (v136 & v141 ^ v136 & v132 ^ v132 & v141) + (v358 ^ v359 ^ *(_QWORD *)v360) + v13;
      LODWORD(v11) = (unsigned __int64)(v13 + v157) >> 32;
      HIDWORD(v365) = (v13 + v157) >> 9;
      HIDWORD(v364) = ((unsigned int)v11 >> 14) | (((_DWORD)v13 + (_DWORD)v157) << 18);
      HIDWORD(v363) = ((unsigned int)v11 >> 18) | (((_DWORD)v13 + (_DWORD)v157) << 14);
      LODWORD(v363) = (v13 + v157) >> 18;
      LODWORD(v364) = (v13 + v157) >> 14;
      HIDWORD(v366) = v126 >> 2;
      HIDWORD(v367) = (HIDWORD(v126) >> 28) | (16 * v126);
      LODWORD(v365) = ((_DWORD)v123 << 23) | (HIDWORD(v123) >> 9);
      v144 = *(_QWORD *)&v360[8]
           | *(_QWORD *)&v360[16]
           | a2[39]
           | v361
           | v362
           | (a2[36] << 24)
           | (a2[37] << 16)
           | (a2[38] << 8);
      HIDWORD(v368) = v126 >> 7;
      LODWORD(v367) = v126 >> 28;
      LODWORD(v366) = ((_DWORD)v126 << 30) | (HIDWORD(v126) >> 2);
      LODWORD(v368) = ((_DWORD)v126 << 25) | (HIDWORD(v126) >> 7);
      v139 = v144 + 4131703408338449720LL + v138 + (v363 ^ v364 ^ v365);
      HIDWORD(v370) = a2[43];
      v113 = v139 + (v123 & v129 ^ v134 & ~v123);
      HIDWORD(v369) = a2[42] << 8;
      v76 = (v126 & v132 ^ v126 & v136 ^ v136 & v132) + (v366 ^ v367 ^ v368);
      HIDWORD(v6) = (a2[40] << 24) | (a2[41] << 16);
      LODWORD(v369) = 0;
      v120 = v113 + v141;
      LODWORD(v6) = a2[47];
      HIDWORD(v13) = (unsigned __int64)(v113 + v141) >> 32;
      LODWORD(v370) = 0;
      HIDWORD(v11) = v139 + (v123 & v129 ^ v134 & ~(_DWORD)v123) + v141;
      HIDWORD(v373) = (v113 + v141) >> 9;
      HIDWORD(v371) = (HIDWORD(v13) >> 18) | (HIDWORD(v11) << 14);
      v14 = v6 | v369 | v370 | (a2[44] << 24);
      HIDWORD(v372) = (HIDWORD(v13) >> 14) | (HIDWORD(v11) << 18);
      LODWORD(v14) = v14 | (a2[45] << 16);
      LODWORD(v372) = (v113 + v141) >> 14;
      LODWORD(v371) = (v113 + v141) >> 18;
      v140 = v14 | (a2[46] << 8);
      HIDWORD(v378) = a2[49] << 16;
      LODWORD(v373) = (HIDWORD(v11) << 23) | (HIDWORD(v13) >> 9);
      HIDWORD(v377) = a2[48] << 24;
      HIDWORD(v379) = a2[51];
      v82 = (v371 ^ v372 ^ v373) + v140 + 6480981068601479193LL + v134 + (v120 & v123 ^ v129 & ~v120);
      LODWORD(v377) = 0;
      LODWORD(v378) = 0;
      LODWORD(v379) = 0;
      *(_QWORD *)((char *)&v379 + 4) = a2[50] << 8;
      v117 = v76 + v113;
      LODWORD(v11) = (unsigned __int64)(v76 + v113) >> 32;
      v15 = v76 + v113;
      v114 = v82 + v132;
      HIDWORD(v380) = ((unsigned int)((unsigned __int64)(v82 + v132) >> 32) >> 18)
                    | (((_DWORD)v82 + (_DWORD)v132) << 14);
      HIDWORD(v381) = ((unsigned int)((unsigned __int64)(v82 + v132) >> 32) >> 14)
                    | (((_DWORD)v82 + (_DWORD)v132) << 18);
      HIDWORD(v374) = ((_DWORD)v11 << 30) | ((unsigned int)v117 >> 2);
      HIDWORD(v375) = ((unsigned int)v11 >> 28) | (16 * v117);
      HIDWORD(v376) = ((_DWORD)v11 << 25) | (v15 >> 7);
      HIDWORD(v386) = a2[56] << 24;
      HIDWORD(v382) = (v82 + v132) >> 9;
      LODWORD(v380) = (v82 + v132) >> 18;
      LODWORD(v381) = (v82 + v132) >> 14;
      LODWORD(v375) = v117 >> 28;
      LODWORD(v376) = (v15 << 25) | (HIDWORD(v117) >> 7);
      LODWORD(v374) = ((_DWORD)v117 << 30) | (HIDWORD(v117) >> 2);
      v142 = v377 | v378 | a2[55] | v379 | *((_QWORD *)&v379 + 1) | (a2[52] << 24) | (a2[53] << 16) | (a2[54] << 8);
      LODWORD(v382) = (((_DWORD)v82 + (_DWORD)v132) << 23) | ((unsigned int)((unsigned __int64)(v82 + v132) >> 32) >> 9);
      HIDWORD(v387) = a2[57] << 16;
      HIDWORD(v388) = a2[59];
      LODWORD(v386) = 0;
      LODWORD(v387) = 0;
      v69 = (v374 ^ v375 ^ v376) + (v117 & v136 ^ v117 & v126 ^ v126 & v136) + v82;
      v130 = (v380 ^ v381 ^ v382) + v142 - 7908458776815382629LL + v129 + (v114 & v120 ^ v123 & ~v114);
      v83 = v130 + v136;
      LODWORD(v388) = 0;
      HIDWORD(v384) = (HIDWORD(v69) >> 28) | (16 * v69);
      HIDWORD(v383) = v69 >> 2;
      HIDWORD(v385) = v69 >> 7;
      HIDWORD(v390) = ((unsigned int)((unsigned __int64)(v130 + v136) >> 32) >> 14)
                    | (((_DWORD)v130 + (_DWORD)v136) << 18);
      HIDWORD(v14) = ((v386 | v387) >> 32) | (a2[58] << 8);
      LODWORD(v14) = a2[63];
      HIDWORD(v389) = ((unsigned int)((unsigned __int64)(v130 + v136) >> 32) >> 18)
                    | (((_DWORD)v130 + (_DWORD)v136) << 14);
      v16 = v14 | v388;
      LODWORD(v383) = ((_DWORD)v69 << 30) | (HIDWORD(v69) >> 2);
      HIDWORD(v395) = a2[64] << 24;
      LODWORD(v384) = v69 >> 28;
      HIDWORD(v391) = (v130 + v136) >> 9;
      LODWORD(v16) = v16 | (a2[60] << 24);
      LODWORD(v389) = (v130 + v136) >> 18;
      LODWORD(v391) = (((_DWORD)v130 + (_DWORD)v136) << 23)
                    | ((unsigned int)((unsigned __int64)(v130 + v136) >> 32) >> 9);
      LODWORD(v385) = ((_DWORD)v69 << 25) | (HIDWORD(v69) >> 7);
      LODWORD(v390) = (v130 + v136) >> 14;
      v135 = v16 | (a2[61] << 16) | (a2[62] << 8);
      HIDWORD(v396) = a2[65] << 16;
      v93 = v135 - 6116909921290321640LL + v123;
      v124 = (v69 & v126 ^ v69 & v117 ^ v117 & v126) + (v383 ^ v384 ^ v385) + v130;
      HIDWORD(v397) = a2[67];
      LODWORD(v395) = 0;
      LODWORD(v396) = 0;
      HIDWORD(v392) = v124 >> 2;
      HIDWORD(v393) = (HIDWORD(v124) >> 28) | (16 * v124);
      LODWORD(v392) = ((_DWORD)v124 << 30) | (HIDWORD(v124) >> 2);
      LODWORD(v393) = v124 >> 28;
      HIDWORD(v394) = v124 >> 7;
      LODWORD(v394) = ((_DWORD)v124 << 25) | (HIDWORD(v124) >> 7);
      v127 = v93 + (v389 ^ v390 ^ v391) + (v120 & ~(v130 + v136) ^ (v130 + v136) & v114) + v126;
      LODWORD(v399) = v127 >> 14;
      HIDWORD(v399) = (HIDWORD(v127) >> 14) | ((_DWORD)v127 << 18);
      HIDWORD(v398) = (HIDWORD(v127) >> 18) | ((_DWORD)v127 << 14);
      LODWORD(v398) = v127 >> 18;
      HIDWORD(v400) = v127 >> 9;
      LODWORD(v397) = 0;
      HIDWORD(v17) = ((v395 | v396) >> 32) | (a2[66] << 8);
      HIDWORD(v406) = a2[75];
      LODWORD(v17) = a2[71];
      v18 = v17 | v397;
      LODWORD(v18) = v18 | (a2[68] << 24);
      LODWORD(v400) = ((_DWORD)v127 << 23) | (HIDWORD(v127) >> 9);
      v133 = v18 | (a2[69] << 16) | (a2[70] << 8);
      v77 = (v124 & v117 ^ v124 & v69 ^ v69 & v117)
          + (v392 ^ v393 ^ v394)
          + v93
          + (v389 ^ v390 ^ v391)
          + (v120 & ~(v130 + v136) ^ (v130 + v136) & v114);
      v19 = v133 - 2880145864133508542LL + v120 + (v398 ^ v399 ^ v400) + (v127 & (v130 + v136) ^ v114 & ~v127);
      HIDWORD(v401) = v77 >> 2;
      HIDWORD(v402) = (HIDWORD(v77) >> 28) | (16 * v77);
      LODWORD(v401) = ((_DWORD)v77 << 30) | (HIDWORD(v77) >> 2);
      HIDWORD(v403) = v77 >> 7;
      LODWORD(v402) = v77 >> 28;
      LODWORD(v403) = ((_DWORD)v77 << 25) | (HIDWORD(v77) >> 7);
      v121 = v19 + v117;
      LODWORD(v406) = 0;
      HIDWORD(v413) = a2[83];
      HIDWORD(v407) = ((unsigned int)((unsigned __int64)(v19 + v117) >> 32) >> 18)
                    | (((_DWORD)v19 + (_DWORD)v117) << 14);
      HIDWORD(v408) = ((unsigned int)((unsigned __int64)(v19 + v117) >> 32) >> 14)
                    | (((_DWORD)v19 + (_DWORD)v117) << 18);
      HIDWORD(v409) = (v19 + v117) >> 9;
      LODWORD(v407) = (v19 + v117) >> 18;
      LODWORD(v408) = (v19 + v117) >> 14;
      LODWORD(v409) = (((_DWORD)v19 + (_DWORD)v117) << 23) | ((unsigned int)((unsigned __int64)(v19 + v117) >> 32) >> 9);
      v118 = (v401 ^ v402 ^ v403) + (v124 & v69 ^ v77 & v69 ^ v77 & v124) + v19;
      v108 = a2[103];
      HIDWORD(v412) = v118 >> 7;
      HIDWORD(v410) = v118 >> 2;
      HIDWORD(v411) = (HIDWORD(v118) >> 28) | (16 * v118);
      LODWORD(v410) = ((_DWORD)v118 << 30) | (HIDWORD(v118) >> 2);
      LODWORD(v411) = v118 >> 28;
      LODWORD(v412) = ((_DWORD)v118 << 25) | (HIDWORD(v118) >> 7);
      HIDWORD(v453) = a2[123];
      v147 = a2[127];
      HIDWORD(v404) = a2[73] << 16;
      HIDWORD(v428) = a2[99];
      v154 = a2[119];
      HIDWORD(v444) = a2[115];
      LODWORD(v404) = 0;
      HIDWORD(v405) = a2[74] << 8;
      LODWORD(v405) = 0;
      v20 = __PAIR64__(a2[72] << 24, 0) | v404 | a2[79] | v405 | v406;
      LODWORD(v20) = a2[79] | (a2[76] << 24);
      v131 = v20 | (a2[77] << 16) | (a2[78] << 8);
      v21 = (v407 ^ v408 ^ v409) + v131 + 1334009975649890238LL + v114 + (v121 & v127 ^ v83 & ~v121);
      v115 = v21 + v69;
      LODWORD(v413) = 0;
      *(_QWORD *)((char *)&v413 + 4) = a2[82] << 8;
      v22 = (unsigned __int64)(v21 + v69) >> 32;
      HIDWORD(v415) = (v22 >> 14) | (((_DWORD)v21 + (_DWORD)v69) << 18);
      HIDWORD(v416) = (v21 + v69) >> 9;
      HIDWORD(v12) = (unsigned int)(v21 + v69) >> 18;
      LODWORD(v12) = (unsigned int)(v21 + v69) >> 14;
      HIDWORD(v414) = (v22 >> 18) | (((_DWORD)v21 + (_DWORD)v69) << 14);
      v23 = ((_DWORD)v21 + (_DWORD)v69) << 23;
      HIDWORD(v20) = (a2[80] << 24) | (a2[81] << 16);
      v24 = v21 + (v118 & v124 ^ v118 & v77 ^ v77 & v124) + (v410 ^ v411 ^ v412);
      LODWORD(v414) = HIDWORD(v12) | (v22 << 14);
      LODWORD(v20) = a2[87];
      LODWORD(v415) = v12 | (HIDWORD(v115) << 18);
      LODWORD(v416) = v23 | (HIDWORD(v115) >> 9);
      v25 = v20 | v413 | *((_QWORD *)&v413 + 1);
      LODWORD(v137) = v25 | (a2[84] << 24) | (a2[85] << 16) | (a2[86] << 8);
      HIDWORD(v137) = HIDWORD(v25);
      *(_QWORD *)&v419[12] = a2[88] << 24;
      HIDWORD(v417) = v24 >> 2;
      LODWORD(v25) = v137;
      *(_DWORD *)&v419[20] = a2[89] << 16;
      HIDWORD(v418) = (HIDWORD(v24) >> 28) | (16 * v24);
      *(_QWORD *)&v419[4] = (unsigned int)(v24 >> 7);
      LODWORD(v417) = ((_DWORD)v24 << 30) | (HIDWORD(v24) >> 2);
      LODWORD(v418) = v24 >> 28;
      *(_DWORD *)v419 = ((_DWORD)v24 << 25) | (HIDWORD(v24) >> 7);
      v70 = v25 + 2608012711638119052LL + v83 + (v414 ^ v415 ^ v416) + (v115 & v121 ^ v127 & ~v115);
      v88 = v70 + v124;
      HIDWORD(v420) = (HIDWORD(v88) >> 18) | ((_DWORD)v88 << 14);
      HIDWORD(v421) = (HIDWORD(v88) >> 14) | ((_DWORD)v88 << 18);
      LODWORD(v25) = a2[95];
      HIDWORD(v422) = (v70 + v124) >> 9;
      HIDWORD(v25) = ((*(_QWORD *)&v419[8] | *(_QWORD *)&v419[16]) >> 32) | (a2[90] << 8) | a2[91];
      LODWORD(v420) = (v70 + v124) >> 18;
      v26 = v25 | (a2[92] << 24);
      LODWORD(v421) = (v70 + v124) >> 14;
      LODWORD(v422) = ((_DWORD)v88 << 23) | (HIDWORD(v88) >> 9);
      v94 = (v417 ^ v418 ^ *(_QWORD *)v419) + (v24 & v77 ^ v24 & v118 ^ v118 & v77) + v70;
      v27 = (v417 ^ v418 ^ *(_DWORD *)v419) + (v24 & v77 ^ v24 & v118 ^ v118 & v77) + v70;
      LODWORD(v26) = v26 | (a2[93] << 16);
      v125 = v26 | (a2[94] << 8);
      HIDWORD(v156) = a2[96] << 24;
      HIDWORD(v423) = v94 >> 2;
      HIDWORD(v424) = (HIDWORD(v94) >> 28) | (16 * v27);
      LODWORD(v424) = v94 >> 28;
      LODWORD(v425) = (v27 << 25) | (HIDWORD(v94) >> 7);
      HIDWORD(v425) = v94 >> 7;
      LODWORD(v423) = (v27 << 30) | (HIDWORD(v94) >> 2);
      LODWORD(v156) = 0;
      v28 = (v88 & v115 ^ v121 & ~v88) + v125 + 6128411473006802146LL + v127 + (v420 ^ v421 ^ v422);
      v99 = v28 + v77;
      LODWORD(v428) = 0;
      HIDWORD(v426) = a2[97] << 16;
      HIDWORD(v427) = a2[98] << 8;
      HIDWORD(v429) = (HIDWORD(v99) >> 18) | ((_DWORD)v99 << 14);
      v104 = (v94 & v118 ^ v94 & v24 ^ v24 & v118) + (v423 ^ v424 ^ v425) + v28;
      LODWORD(v426) = 0;
      LODWORD(v427) = 0;
      HIDWORD(v430) = (HIDWORD(v99) >> 14) | ((_DWORD)v99 << 18);
      v326 = a2[102] << 8;
      HIDWORD(v431) = (v28 + v77) >> 9;
      LODWORD(v429) = (v28 + v77) >> 18;
      LODWORD(v430) = (v28 + v77) >> 14;
      LODWORD(v431) = ((_DWORD)v99 << 23) | (HIDWORD(v99) >> 9);
      v29 = v156 | v426 | v108 | v427 | v428;
      LODWORD(v29) = v108 | (a2[100] << 24) | (a2[101] << 16);
      HIDWORD(v432) = v104 >> 2;
      v128 = v29 | v326;
      HIDWORD(v433) = (HIDWORD(v104) >> 28) | (16 * v104);
      HIDWORD(v434) = v104 >> 7;
      LODWORD(v433) = v104 >> 28;
      LODWORD(v432) = ((_DWORD)v104 << 30) | (HIDWORD(v104) >> 2);
      LODWORD(v434) = ((_DWORD)v104 << 25) | (HIDWORD(v104) >> 7);
      v30 = (v115 & ~v99 ^ v99 & v88) + (v29 | v326) + 8268148722764581231LL + v121 + (v429 ^ v430 ^ v431);
      v71 = v30 + v118;
      HIDWORD(v437) = a2[106] << 8;
      v31 = (v115 & ~(_DWORD)v99 ^ v99 & v88) + (v29 | v326) - 226784913 + v121 + (v429 ^ v430 ^ v431) + v118;
      v84 = (v104 & v24 ^ v104 & v94 ^ v94 & v24) + (v432 ^ v433 ^ v434) + v30;
      HIDWORD(v435) = a2[104] << 24;
      HIDWORD(v436) = a2[105] << 16;
      LODWORD(v435) = 0;
      LODWORD(v436) = 0;
      LODWORD(v437) = 0;
      HIDWORD(v438) = ((unsigned int)((unsigned __int64)(v30 + v118) >> 32) >> 18) | (v31 << 14);
      HIDWORD(v440) = __SPAIR64__((unsigned __int64)(v30 + v118) >> 32, v31) >> 9;
      HIDWORD(v439) = ((unsigned int)((unsigned __int64)(v30 + v118) >> 32) >> 14) | (v31 << 18);
      LODWORD(v439) = __SPAIR64__((unsigned __int64)(v30 + v118) >> 32, v31) >> 14;
      LODWORD(v440) = (v31 << 23) | ((unsigned int)((unsigned __int64)(v30 + v118) >> 32) >> 9);
      LODWORD(v438) = __SPAIR64__((unsigned __int64)(v30 + v118) >> 32, v31) >> 18;
      HIDWORD(v441) = v84 >> 2;
      HIDWORD(v442) = (HIDWORD(v84) >> 28) | (16 * v84);
      *(_QWORD *)&v443[4] = (unsigned int)(v84 >> 7);
      *(_DWORD *)v443 = ((_DWORD)v84 << 25) | (HIDWORD(v84) >> 7);
      LODWORD(v441) = ((_DWORD)v84 << 30) | (HIDWORD(v84) >> 2);
      LODWORD(v29) = a2[111];
      LODWORD(v442) = v84 >> 28;
      HIDWORD(v29) = ((v435 | v436 | a2[111] | v437) >> 32) | a2[107];
      v122 = v29 | (a2[108] << 24) | (a2[109] << 16) | (a2[110] << 8);
      v32 = (v71 & (v28 + v77) ^ v88 & ~v71) + v122 - 9160688886553864527LL + v115 + (v438 ^ v439 ^ v440);
      v33 = v24 + v32;
      LODWORD(v444) = 0;
      v78 = (v84 & v94 ^ v84 & v104 ^ v104 & v94) + (v441 ^ v442 ^ *(_QWORD *)v443) + v32;
      HIDWORD(v446) = (HIDWORD(v33) >> 14) | ((_DWORD)v33 << 18);
      HIDWORD(v445) = (HIDWORD(v33) >> 18) | ((_DWORD)v33 << 14);
      LODWORD(v445) = v33 >> 18;
      HIDWORD(v447) = v33 >> 9;
      HIDWORD(v448) = v78 >> 2;
      LODWORD(v447) = ((_DWORD)v33 << 23) | (HIDWORD(v33) >> 9);
      LODWORD(v446) = v33 >> 14;
      HIDWORD(v449) = (HIDWORD(v78) >> 28) | (16 * v78);
      HIDWORD(v450) = v78 >> 7;
      LODWORD(v449) = v78 >> 28;
      LODWORD(v448) = ((_DWORD)v78 << 30) | (HIDWORD(v78) >> 2);
      LODWORD(v450) = ((_DWORD)v78 << 25) | (HIDWORD(v78) >> 7);
      *(_QWORD *)&v443[12] = a2[112] << 24;
      *(_QWORD *)&v443[20] = a2[113] << 16;
      *(_DWORD *)&v443[28] = a2[114] << 8;
      v34 = *(_QWORD *)&v443[8] | *(_QWORD *)&v443[16] | v154 | *(_QWORD *)&v443[24] | v444;
      LODWORD(v34) = v154 | (a2[116] << 24) | (a2[117] << 16);
      v119 = v34 | (a2[118] << 8);
      HIDWORD(v451) = a2[120] << 24;
      LODWORD(v29) = a2[125];
      v35 = v119 - 7215885187991268811LL + v88 + (v445 ^ v446 ^ v447) + (v99 & ~v33 ^ v33 & v71);
      LODWORD(v452) = 0;
      v36 = a2[124];
      HIDWORD(v452) = a2[121] << 16;
      v37 = a2[122];
      LODWORD(v451) = 0;
      v89 = v35 + v94;
      HIDWORD(v29) = a2[126];
      v38 = a2 + 128;
      v327 = (unsigned int)(v36 << 24);
      v39 = (unsigned __int64)(v35 + v94) >> 32;
      v95 = (v448 ^ v449 ^ v450) + (v78 & v84 ^ v78 & v104 ^ v84 & v104) + v35;
      *(_QWORD *)((char *)&v453 + 4) = (unsigned int)(v37 << 8);
      LODWORD(v453) = 0;
      v40 = v147;
      __pld(v38);
      HIDWORD(v454) = (v39 >> 18) | ((_DWORD)v89 << 14);
      HIDWORD(v455) = (v39 >> 14) | ((_DWORD)v89 << 18);
      HIDWORD(v456) = (v39 << 23) | ((unsigned int)v89 >> 9);
      HIDWORD(v457) = v95 >> 2;
      HIDWORD(v458) = (HIDWORD(v95) >> 28) | (16 * v95);
      HIDWORD(v459) = v95 >> 7;
      LODWORD(v455) = v89 >> 14;
      LODWORD(v458) = v95 >> 28;
      LODWORD(v454) = v89 >> 18;
      LODWORD(v456) = ((_DWORD)v89 << 23) | (HIDWORD(v89) >> 9);
      LODWORD(v457) = ((_DWORD)v95 << 30) | (HIDWORD(v95) >> 2);
      v151 = (__int64 *)&unk_156C58;
      LODWORD(v459) = ((_DWORD)v95 << 25) | (HIDWORD(v95) >> 7);
      v148 = v95 & v78;
      v116 = v451
           | v452
           | v40
           | v453
           | *((_QWORD *)&v453 + 1)
           | v327
           | ((unsigned __int64)(unsigned int)v29 << 16)
           | (unsigned int)(HIDWORD(v29) << 8);
      v461 = (unsigned __int8 *)v38;
      v155 = 16;
      v41 = (v71 & ~v89 ^ v89 & v33) + v116 - 4495734319001033068LL + v99 + (v454 ^ v455 ^ v456);
      v100 = v41 + v104;
      v105 = (v95 & v84 ^ v95 & v78 ^ v78 & v84) + (v457 ^ v458 ^ v459) + v41;
      v109 = v33;
      do
      {
        LODWORD(v159) = v146 >> 8;
        LODWORD(v160) = v146 >> 1;
        LODWORD(v161) = (8 * v119) | (HIDWORD(v119) >> 29);
        LODWORD(v162) = v119 >> 19;
        HIDWORD(v160) = (HIDWORD(v146) >> 1) | ((_DWORD)v146 << 31);
        HIDWORD(v162) = (HIDWORD(v119) >> 19) | ((_DWORD)v119 << 13);
        HIDWORD(v161) = v119 >> 29;
        HIDWORD(v165) = v100 >> 9;
        HIDWORD(v163) = (HIDWORD(v100) >> 18) | ((_DWORD)v100 << 14);
        HIDWORD(v164) = (HIDWORD(v100) >> 14) | ((_DWORD)v100 << 18);
        LODWORD(v165) = ((_DWORD)v100 << 23) | (HIDWORD(v100) >> 9);
        HIDWORD(v159) = (HIDWORD(v146) >> 8) | ((_DWORD)v146 << 24);
        LODWORD(v164) = v100 >> 14;
        LODWORD(v163) = v100 >> 18;
        LODWORD(v169) = v145 >> 8;
        LODWORD(v170) = v145 >> 1;
        LODWORD(v171) = (8 * v116) | (HIDWORD(v116) >> 29);
        v150 += (v161 ^ v162 ^ ((unsigned __int64)v119 >> 6)) + (v159 ^ v160 ^ ((unsigned __int64)v146 >> 7)) + v131;
        v72 = (v163 ^ v164 ^ v165) + (v89 & v100 ^ v109 & ~v100) + *(v151 - 15) + v150 + v71;
        v42 = v84 + v72;
        LODWORD(v172) = v116 >> 19;
        HIDWORD(v173) = ((unsigned int)((unsigned __int64)(v84 + v72) >> 32) >> 18)
                      | (((_DWORD)v84 + (_DWORD)v72) << 14);
        HIDWORD(v174) = ((unsigned int)((unsigned __int64)(v84 + v72) >> 32) >> 14)
                      | (((_DWORD)v84 + (_DWORD)v72) << 18);
        HIDWORD(v170) = (HIDWORD(v145) >> 1) | ((_DWORD)v145 << 31);
        HIDWORD(v169) = (HIDWORD(v145) >> 8) | ((_DWORD)v145 << 24);
        HIDWORD(v171) = v116 >> 29;
        HIDWORD(v172) = (HIDWORD(v116) >> 19) | ((_DWORD)v116 << 13);
        HIDWORD(v166) = v105 >> 2;
        HIDWORD(v167) = (HIDWORD(v105) >> 28) | (16 * v105);
        LODWORD(v173) = (v84 + v72) >> 18;
        HIDWORD(v175) = (v84 + v72) >> 9;
        LODWORD(v166) = ((_DWORD)v105 << 30) | (HIDWORD(v105) >> 2);
        LODWORD(v174) = (v84 + v72) >> 14;
        LODWORD(v167) = v105 >> 28;
        HIDWORD(v168) = v105 >> 7;
        LODWORD(v168) = ((_DWORD)v105 << 25) | (HIDWORD(v105) >> 7);
        LODWORD(v175) = (((_DWORD)v84 + (_DWORD)v72) << 23) | ((unsigned int)((unsigned __int64)(v84 + v72) >> 32) >> 9);
        v146 += v137 + (v169 ^ v170 ^ ((unsigned __int64)v145 >> 7)) + (v171 ^ v172 ^ ((unsigned __int64)v116 >> 6));
        LODWORD(v179) = v143 >> 8;
        LODWORD(v180) = v143 >> 1;
        LODWORD(v181) = (8 * v150) | (HIDWORD(v150) >> 29);
        LODWORD(v182) = v150 >> 19;
        v73 = (v78 & v105 ^ v95 & v105 ^ v148) + (v166 ^ v167 ^ v168) + v72;
        HIDWORD(v179) = (HIDWORD(v143) >> 8) | ((_DWORD)v143 << 24);
        v110 = v109 + *(v151 - 14) + v146 + (v173 ^ v174 ^ v175) + (v42 & v100 ^ v89 & ~v42);
        HIDWORD(v180) = (HIDWORD(v143) >> 1) | ((_DWORD)v143 << 31);
        v85 = v110 + v78;
        HIDWORD(v176) = v73 >> 2;
        HIDWORD(v177) = (HIDWORD(v73) >> 28) | (16 * v73);
        HIDWORD(v178) = v73 >> 7;
        HIDWORD(v182) = (HIDWORD(v150) >> 19) | ((_DWORD)v150 << 13);
        LODWORD(v177) = v73 >> 28;
        LODWORD(v176) = ((_DWORD)v73 << 30) | (HIDWORD(v73) >> 2);
        HIDWORD(v183) = (HIDWORD(v85) >> 18) | ((_DWORD)v85 << 14);
        HIDWORD(v181) = v150 >> 29;
        HIDWORD(v184) = (HIDWORD(v85) >> 14) | ((_DWORD)v85 << 18);
        HIDWORD(v185) = (v110 + v78) >> 9;
        LODWORD(v178) = ((_DWORD)v73 << 25) | (HIDWORD(v73) >> 7);
        LODWORD(v183) = (v110 + v78) >> 18;
        LODWORD(v184) = (v110 + v78) >> 14;
        LODWORD(v185) = ((_DWORD)v85 << 23) | (HIDWORD(v85) >> 9);
        LODWORD(v188) = v144 >> 8;
        LODWORD(v190) = (8 * v146) | (HIDWORD(v146) >> 29);
        v145 += v125 + (v179 ^ v180 ^ ((unsigned __int64)v143 >> 7)) + (v181 ^ v182 ^ ((unsigned __int64)v150 >> 6));
        LODWORD(v191) = v146 >> 19;
        v79 = (v73 & v95 ^ v73 & v105 ^ v95 & v105) + (v176 ^ v177 ^ v178) + v110;
        LODWORD(v189) = v144 >> 1;
        v43 = (v73 & v95 ^ v73 & v105 ^ v95 & v105) + (v176 ^ v177 ^ v178) + v110;
        v111 = v89 + *(v151 - 13) + v145 + (v183 ^ v184 ^ v185) + (v85 & v42 ^ v100 & ~v85);
        HIDWORD(v186) = (HIDWORD(v79) >> 28) | (16 * v43);
        v90 = v111 + v95;
        HIDWORD(v188) = (HIDWORD(v144) >> 8) | ((_DWORD)v144 << 24);
        HIDWORD(v187) = v79 >> 7;
        HIDWORD(v191) = (HIDWORD(v146) >> 19) | ((_DWORD)v146 << 13);
        HIDWORD(v189) = (HIDWORD(v144) >> 1) | ((_DWORD)v144 << 31);
        LODWORD(v186) = __SPAIR64__(HIDWORD(v79), v43) >> 28;
        LODWORD(v187) = ((_DWORD)v79 << 25) | (HIDWORD(v79) >> 7);
        HIDWORD(v190) = v146 >> 29;
        HIDWORD(v192) = (HIDWORD(v90) >> 18) | ((_DWORD)v90 << 14);
        HIDWORD(v193) = (HIDWORD(v90) >> 14) | ((_DWORD)v90 << 18);
        HIDWORD(v194) = (v111 + v95) >> 9;
        LODWORD(v193) = (v111 + v95) >> 14;
        LODWORD(v194) = ((_DWORD)v90 << 23) | (HIDWORD(v90) >> 9);
        LODWORD(v192) = (v111 + v95) >> 18;
        LODWORD(v198) = v140 >> 8;
        LODWORD(v200) = (8 * v145) | (HIDWORD(v145) >> 29);
        LODWORD(v199) = v140 >> 1;
        v143 += v128 + (v188 ^ v189 ^ ((unsigned __int64)v144 >> 7)) + (v190 ^ v191 ^ ((unsigned __int64)v146 >> 6));
        v96 = (v79 & v105 ^ v79 & v73 ^ v73 & v105) + (((v79 << 30) | (HIDWORD(v79) >> 2)) ^ v186 ^ v187) + v111;
        LODWORD(v201) = v145 >> 19;
        HIDWORD(v198) = (HIDWORD(v140) >> 8) | ((_DWORD)v140 << 24);
        HIDWORD(v199) = (HIDWORD(v140) >> 1) | ((_DWORD)v140 << 31);
        v112 = (v192 ^ v193 ^ v194) + v100 + *(v151 - 12) + v143 + (v42 & ~v90 ^ v90 & v85);
        v101 = v112 + v105;
        HIDWORD(v196) = (HIDWORD(v96) >> 28) | (16 * v96);
        HIDWORD(v201) = (HIDWORD(v145) >> 19) | ((_DWORD)v145 << 13);
        HIDWORD(v200) = v145 >> 29;
        HIDWORD(v202) = (HIDWORD(v101) >> 18) | ((_DWORD)v101 << 14);
        HIDWORD(v195) = v96 >> 2;
        HIDWORD(v204) = (v112 + v105) >> 9;
        HIDWORD(v203) = (HIDWORD(v101) >> 14) | ((_DWORD)v101 << 18);
        LODWORD(v195) = ((_DWORD)v96 << 30) | (HIDWORD(v96) >> 2);
        LODWORD(v196) = v96 >> 28;
        LODWORD(v202) = (v112 + v105) >> 18;
        LODWORD(v203) = (v112 + v105) >> 14;
        HIDWORD(v197) = v96 >> 7;
        LODWORD(v197) = ((_DWORD)v96 << 25) | (HIDWORD(v96) >> 7);
        LODWORD(v204) = ((_DWORD)v101 << 23) | (HIDWORD(v101) >> 9);
        LODWORD(v208) = v142 >> 8;
        v144 += v122 + (v198 ^ v199 ^ ((unsigned __int64)v140 >> 7)) + (v200 ^ v201 ^ ((unsigned __int64)v145 >> 6));
        LODWORD(v209) = v142 >> 1;
        LODWORD(v210) = (8 * v143) | (HIDWORD(v143) >> 29);
        LODWORD(v211) = v143 >> 19;
        v149 = v42 + *(v151 - 11) + v144 + (v202 ^ v203 ^ v204);
        HIDWORD(v208) = (HIDWORD(v142) >> 8) | ((_DWORD)v142 << 24);
        HIDWORD(v209) = (HIDWORD(v142) >> 1) | ((_DWORD)v142 << 31);
        v44 = (v195 ^ v196 ^ v197) + (v96 & v73 ^ v96 & v79 ^ v79 & v73) + v112;
        v45 = v149 + (v101 & v90 ^ v85 & ~v101);
        v74 = v45 + v73;
        HIDWORD(v210) = v143 >> 29;
        HIDWORD(v205) = v44 >> 2;
        HIDWORD(v211) = (HIDWORD(v143) >> 19) | ((_DWORD)v143 << 13);
        HIDWORD(v206) = (HIDWORD(v44) >> 28) | (16 * v44);
        HIDWORD(v207) = v44 >> 7;
        LODWORD(v205) = ((_DWORD)v44 << 30) | (HIDWORD(v44) >> 2);
        HIDWORD(v212) = (HIDWORD(v74) >> 18) | ((_DWORD)v74 << 14);
        LODWORD(v207) = ((_DWORD)v44 << 25) | (HIDWORD(v44) >> 7);
        HIDWORD(v213) = (HIDWORD(v74) >> 14) | ((_DWORD)v74 << 18);
        HIDWORD(v214) = v74 >> 9;
        LODWORD(v206) = v44 >> 28;
        LODWORD(v212) = v74 >> 18;
        LODWORD(v213) = v74 >> 14;
        LODWORD(v214) = ((_DWORD)v74 << 23) | (HIDWORD(v74) >> 9);
        LODWORD(v218) = v135 >> 8;
        v140 += v119 + (v208 ^ v209 ^ ((unsigned __int64)v142 >> 7)) + (v210 ^ v211 ^ ((unsigned __int64)v143 >> 6));
        LODWORD(v220) = (8 * v144) | (HIDWORD(v144) >> 29);
        LODWORD(v219) = v135 >> 1;
        v152 = v140 + *(v151 - 10) + v85;
        LODWORD(v221) = v144 >> 19;
        HIDWORD(v218) = (HIDWORD(v135) >> 8) | ((_DWORD)v135 << 24);
        HIDWORD(v219) = (HIDWORD(v135) >> 1) | ((_DWORD)v135 << 31);
        v86 = (v44 & v79 ^ v44 & v96 ^ v96 & v79) + (v205 ^ v206 ^ v207) + v45;
        HIDWORD(v215) = v86 >> 2;
        HIDWORD(v216) = (HIDWORD(v86) >> 28) | (16 * v86);
        HIDWORD(v217) = v86 >> 7;
        v80 = (v212 ^ v213 ^ v214) + v152 + (v74 & (v112 + v105) ^ v90 & ~v74) + v79;
        HIDWORD(v220) = v144 >> 29;
        LODWORD(v215) = ((_DWORD)v86 << 30) | (HIDWORD(v86) >> 2);
        HIDWORD(v221) = (HIDWORD(v144) >> 19) | ((_DWORD)v144 << 13);
        LODWORD(v216) = v86 >> 28;
        HIDWORD(v222) = (HIDWORD(v80) >> 18) | ((_DWORD)v80 << 14);
        HIDWORD(v223) = (HIDWORD(v80) >> 14) | ((_DWORD)v80 << 18);
        LODWORD(v217) = ((_DWORD)v86 << 25) | (HIDWORD(v86) >> 7);
        HIDWORD(v224) = v80 >> 9;
        LODWORD(v222) = v80 >> 18;
        LODWORD(v223) = v80 >> 14;
        LODWORD(v224) = ((_DWORD)v80 << 23) | (HIDWORD(v80) >> 9);
        LODWORD(v228) = v133 >> 8;
        v142 += v116 + (v218 ^ v219 ^ ((unsigned __int64)v135 >> 7)) + (v220 ^ v221 ^ ((unsigned __int64)v144 >> 6));
        LODWORD(v229) = v133 >> 1;
        LODWORD(v230) = (8 * v140) | (HIDWORD(v140) >> 29);
        v106 = (v86 & v96 ^ v86 & v44 ^ v44 & v96)
             + (v215 ^ v216 ^ v217)
             + (v212 ^ v213 ^ v214)
             + v152
             + (v74 & (v112 + v105) ^ v90 & ~v74);
        HIDWORD(v225) = v106 >> 2;
        v46 = v142 + *(v151 - 9) + v90 + (v222 ^ v223 ^ v224) + (v80 & v74 ^ v101 & ~v80);
        HIDWORD(v226) = (HIDWORD(v106) >> 28) | (16 * v106);
        v91 = v46 + v96;
        HIDWORD(v229) = (HIDWORD(v133) >> 1) | ((_DWORD)v133 << 31);
        LODWORD(v231) = v140 >> 19;
        HIDWORD(v228) = (HIDWORD(v133) >> 8) | ((_DWORD)v133 << 24);
        HIDWORD(v227) = v106 >> 7;
        v47 = (unsigned __int64)(v46 + v96) >> 32;
        LODWORD(v226) = v106 >> 28;
        LODWORD(v225) = ((_DWORD)v106 << 30) | (HIDWORD(v106) >> 2);
        HIDWORD(v231) = (HIDWORD(v140) >> 19) | ((_DWORD)v140 << 13);
        HIDWORD(v230) = v140 >> 29;
        LODWORD(v227) = ((_DWORD)v106 << 25) | (HIDWORD(v106) >> 7);
        HIDWORD(v233) = (v47 >> 14) | (((_DWORD)v46 + (_DWORD)v96) << 18);
        HIDWORD(v232) = (v47 >> 18) | (((_DWORD)v46 + (_DWORD)v96) << 14);
        HIDWORD(v234) = (v46 + v96) >> 9;
        LODWORD(v232) = (v46 + v96) >> 18;
        LODWORD(v234) = (((_DWORD)v46 + (_DWORD)v96) << 23) | (v47 >> 9);
        LODWORD(v233) = (v46 + v96) >> 14;
        LODWORD(v238) = v131 >> 8;
        LODWORD(v239) = v131 >> 1;
        v135 += (v228 ^ v229 ^ ((unsigned __int64)v133 >> 7)) + v150 + (v230 ^ v231 ^ ((unsigned __int64)v140 >> 6));
        v97 = (v106 & v44 ^ v106 & v86 ^ v86 & v44) + (v225 ^ v226 ^ v227) + v46;
        HIDWORD(v236) = (HIDWORD(v97) >> 28) | (16 * v97);
        HIDWORD(v237) = v97 >> 7;
        HIDWORD(v235) = v97 >> 2;
        LODWORD(v240) = (8 * v142) | (HIDWORD(v142) >> 29);
        LODWORD(v241) = v142 >> 19;
        HIDWORD(v238) = (HIDWORD(v131) >> 8) | ((_DWORD)v131 << 24);
        HIDWORD(v239) = (HIDWORD(v131) >> 1) | ((_DWORD)v131 << 31);
        LODWORD(v237) = ((_DWORD)v97 << 25) | (HIDWORD(v97) >> 7);
        LODWORD(v235) = ((_DWORD)v97 << 30) | (HIDWORD(v97) >> 2);
        LODWORD(v236) = v97 >> 28;
        HIDWORD(v240) = v142 >> 29;
        HIDWORD(v241) = (HIDWORD(v142) >> 19) | ((_DWORD)v142 << 13);
        v48 = v135 + *(v151 - 8) + v101 + (v232 ^ v233 ^ v234) + (v74 & ~v91 ^ v91 & v80);
        v102 = v48 + v44;
        v49 = (unsigned __int64)(v48 + v44) >> 32;
        HIDWORD(v243) = (v49 >> 14) | (((_DWORD)v48 + (_DWORD)v44) << 18);
        HIDWORD(v244) = (v48 + v44) >> 9;
        HIDWORD(v242) = (v49 >> 18) | (((_DWORD)v48 + (_DWORD)v44) << 14);
        LODWORD(v242) = (v48 + v44) >> 18;
        LODWORD(v243) = (v48 + v44) >> 14;
        LODWORD(v244) = (((_DWORD)v48 + (_DWORD)v44) << 23) | (v49 >> 9);
        LODWORD(v308) = v150 >> 8;
        LODWORD(v309) = v150 >> 1;
        HIDWORD(v308) = (HIDWORD(v150) >> 8) | ((_DWORD)v150 << 24);
        HIDWORD(v309) = (HIDWORD(v150) >> 1) | ((_DWORD)v150 << 31);
        v50 = (v97 & v86 ^ v97 & v106 ^ v106 & v86) + (v235 ^ v236 ^ v237) + v48;
        v133 += (v238 ^ v239 ^ ((unsigned __int64)v131 >> 7)) + v146 + (v240 ^ v241 ^ ((unsigned __int64)v142 >> 6));
        HIDWORD(v245) = v50 >> 2;
        HIDWORD(v246) = (HIDWORD(v50) >> 28) | (16 * v50);
        HIDWORD(v247) = v50 >> 7;
        LODWORD(v248) = v137 >> 8;
        LODWORD(v249) = v137 >> 1;
        v51 = v133 + *(v151 - 7) + v74 + (v242 ^ v243 ^ v244) + (v80 & ~v102 ^ v102 & v91);
        LODWORD(v245) = ((_DWORD)v50 << 30) | (HIDWORD(v50) >> 2);
        LODWORD(v246) = v50 >> 28;
        LODWORD(v250) = (8 * v135) | (HIDWORD(v135) >> 29);
        LODWORD(v251) = v135 >> 19;
        LODWORD(v247) = ((_DWORD)v50 << 25) | (HIDWORD(v50) >> 7);
        HIDWORD(v248) = (HIDWORD(v137) >> 8) | ((_DWORD)v137 << 24);
        HIDWORD(v249) = (HIDWORD(v137) >> 1) | ((_DWORD)v137 << 31);
        HIDWORD(v250) = v135 >> 29;
        HIDWORD(v251) = (HIDWORD(v135) >> 19) | ((_DWORD)v135 << 13);
        v75 = v51 + v86;
        v52 = (unsigned __int64)(v51 + v86) >> 32;
        v53 = v50 & v106 ^ v50 & v97;
        LODWORD(v54) = v53 ^ v97 & v106;
        v55 = v52 >> 14;
        v56 = v52 << 23;
        HIDWORD(v54) = HIDWORD(v53) ^ ((v97 & (unsigned __int64)v106) >> 32);
        HIDWORD(v252) = ((unsigned int)((unsigned __int64)(v51 + v86) >> 32) >> 18)
                      | (((_DWORD)v51 + (_DWORD)v86) << 14);
        HIDWORD(v253) = v55 | (((_DWORD)v51 + (_DWORD)v86) << 18);
        HIDWORD(v254) = v56 | ((unsigned int)(v51 + v86) >> 9);
        v57 = (unsigned int)(v51 + v86) >> 18;
        v87 = v54 + (v245 ^ v246 ^ v247) + v51;
        LODWORD(v253) = v75 >> 14;
        LODWORD(v252) = v57 | (HIDWORD(v75) << 14);
        LODWORD(v254) = ((_DWORD)v75 << 23) | (HIDWORD(v75) >> 9);
        v131 += (v248 ^ v249 ^ ((unsigned __int64)v137 >> 7)) + v145 + (v250 ^ v251 ^ ((unsigned __int64)v135 >> 6));
        HIDWORD(v257) = v87 >> 7;
        HIDWORD(v256) = (HIDWORD(v87) >> 28) | (16 * v87);
        HIDWORD(v255) = v87 >> 2;
        LODWORD(v255) = ((_DWORD)v87 << 30) | (HIDWORD(v87) >> 2);
        LODWORD(v258) = v125 >> 8;
        LODWORD(v259) = v125 >> 1;
        LODWORD(v257) = ((_DWORD)v87 << 25) | (HIDWORD(v87) >> 7);
        LODWORD(v256) = v87 >> 28;
        LODWORD(v260) = (8 * v133) | (HIDWORD(v133) >> 29);
        LODWORD(v261) = v133 >> 19;
        HIDWORD(v258) = (HIDWORD(v125) >> 8) | ((_DWORD)v125 << 24);
        HIDWORD(v259) = (HIDWORD(v125) >> 1) | ((_DWORD)v125 << 31);
        HIDWORD(v260) = v133 >> 29;
        HIDWORD(v261) = (HIDWORD(v133) >> 19) | ((_DWORD)v133 << 13);
        LODWORD(v268) = v128 >> 8;
        v58 = v131 + *(v151 - 6) + v80 + (v252 ^ v253 ^ v254) + (v91 & ~v75 ^ v75 & v102);
        v81 = v58 + v106;
        HIDWORD(v54) = (unsigned __int64)(v58 + v106) >> 32;
        HIDWORD(v262) = (HIDWORD(v54) >> 18) | (((_DWORD)v58 + (_DWORD)v106) << 14);
        LODWORD(v269) = v128 >> 1;
        HIDWORD(v263) = (HIDWORD(v54) >> 14) | (((_DWORD)v58 + (_DWORD)v106) << 18);
        HIDWORD(v264) = (v58 + v106) >> 9;
        LODWORD(v262) = (v58 + v106) >> 18;
        LODWORD(v264) = (((_DWORD)v58 + (_DWORD)v106) << 23) | (HIDWORD(v54) >> 9);
        LODWORD(v270) = (8 * v131) | (HIDWORD(v131) >> 29);
        LODWORD(v263) = (v58 + v106) >> 14;
        LODWORD(v271) = v131 >> 19;
        v107 = (v87 & v97 ^ v87 & v50 ^ v50 & v97) + (v255 ^ v256 ^ v257) + v58;
        v137 += (v258 ^ v259 ^ ((unsigned __int64)v125 >> 7)) + v143 + (v260 ^ v261 ^ ((unsigned __int64)v133 >> 6));
        HIDWORD(v265) = v107 >> 2;
        HIDWORD(v266) = (HIDWORD(v107) >> 28) | (16 * v107);
        HIDWORD(v267) = v107 >> 7;
        v59 = v137 + *(v151 - 5) + v91 + (v262 ^ v263 ^ v264) + (v102 & ~v81 ^ v81 & v75);
        LODWORD(v265) = ((_DWORD)v107 << 30) | (HIDWORD(v107) >> 2);
        LODWORD(v266) = v107 >> 28;
        LODWORD(v267) = ((_DWORD)v107 << 25) | (HIDWORD(v107) >> 7);
        HIDWORD(v268) = (HIDWORD(v128) >> 8) | ((_DWORD)v128 << 24);
        HIDWORD(v269) = (HIDWORD(v128) >> 1) | ((_DWORD)v128 << 31);
        HIDWORD(v270) = v131 >> 29;
        HIDWORD(v271) = (HIDWORD(v131) >> 19) | ((_DWORD)v131 << 13);
        LODWORD(v280) = (8 * v137) | (HIDWORD(v137) >> 29);
        LODWORD(v281) = v137 >> 19;
        HIDWORD(v280) = v137 >> 29;
        HIDWORD(v281) = (HIDWORD(v137) >> 19) | ((_DWORD)v137 << 13);
        v92 = v59 + v97;
        HIDWORD(v272) = ((unsigned __int64)(v59 + v97) >> 18 >> 32) | (((_DWORD)v59 + (_DWORD)v97) << 14);
        HIDWORD(v273) = ((unsigned int)((unsigned __int64)(v59 + v97) >> 32) >> 14)
                      | (((_DWORD)v59 + (_DWORD)v97) << 18);
        HIDWORD(v274) = (v59 + v97) >> 9;
        LODWORD(v272) = (unsigned __int64)(v59 + v97) >> 18;
        LODWORD(v273) = (v59 + v97) >> 14;
        LODWORD(v274) = (((_DWORD)v59 + (_DWORD)v97) << 23) | ((unsigned int)((unsigned __int64)(v59 + v97) >> 32) >> 9);
        v98 = (v107 & v50 ^ v107 & v87 ^ v87 & v50) + (v265 ^ v266 ^ v267) + v59;
        v125 += (v268 ^ v269 ^ ((unsigned __int64)v128 >> 7)) + v144 + (v270 ^ v271 ^ ((unsigned __int64)v131 >> 6));
        HIDWORD(v59) = (v107 & v50 ^ v107 & v87 ^ v87 & v50) + (v265 ^ v266 ^ v267) + v59;
        HIDWORD(v275) = __SPAIR64__(HIDWORD(v98), HIDWORD(v59)) >> 2;
        HIDWORD(v276) = (HIDWORD(v98) >> 28) | (16 * HIDWORD(v59));
        HIDWORD(v277) = __SPAIR64__(HIDWORD(v98), HIDWORD(v59)) >> 7;
        LODWORD(v275) = (HIDWORD(v59) << 30) | (HIDWORD(v98) >> 2);
        LODWORD(v276) = __SPAIR64__(HIDWORD(v98), HIDWORD(v59)) >> 28;
        LODWORD(v277) = (HIDWORD(v59) << 25) | (HIDWORD(v98) >> 7);
        LODWORD(v290) = (8 * v125) | (HIDWORD(v125) >> 29);
        LODWORD(v291) = v125 >> 19;
        HIDWORD(v290) = v125 >> 29;
        HIDWORD(v291) = (HIDWORD(v125) >> 19) | ((_DWORD)v125 << 13);
        v60 = (v75 & ~v92 ^ v92 & v81) + v125 + *(v151 - 4) + v102 + (v272 ^ v273 ^ v274);
        v103 = v60 + v50;
        HIDWORD(v282) = ((unsigned int)((unsigned __int64)(v60 + v50) >> 32) >> 18)
                      | (((_DWORD)v60 + (_DWORD)v50) << 14);
        LODWORD(v278) = v122 >> 8;
        LODWORD(v279) = v122 >> 1;
        HIDWORD(v278) = (HIDWORD(v122) >> 8) | ((_DWORD)v122 << 24);
        HIDWORD(v279) = (HIDWORD(v122) >> 1) | ((_DWORD)v122 << 31);
        HIDWORD(v283) = (HIDWORD(v103) >> 14) | ((_DWORD)v103 << 18);
        LODWORD(v282) = (v60 + v50) >> 18;
        HIDWORD(v284) = (v60 + v50) >> 9;
        LODWORD(v283) = (v60 + v50) >> 14;
        LODWORD(v284) = ((_DWORD)v103 << 23) | (HIDWORD(v103) >> 9);
        v61 = (v98 & v87 ^ v98 & v107 ^ v107 & v87) + (v275 ^ v276 ^ v277) + v60;
        v128 += (v278 ^ v279 ^ ((unsigned __int64)v122 >> 7)) + v140 + (v280 ^ v281 ^ ((unsigned __int64)v137 >> 6));
        LODWORD(v285) = ((_DWORD)v61 << 30) | (HIDWORD(v61) >> 2);
        HIDWORD(v286) = (HIDWORD(v61) >> 28) | (16 * v61);
        HIDWORD(v287) = v61 >> 7;
        HIDWORD(v285) = v61 >> 2;
        LODWORD(v286) = v61 >> 28;
        LODWORD(v287) = ((_DWORD)v61 << 25) | (HIDWORD(v61) >> 7);
        LODWORD(v300) = (8 * v128) | (HIDWORD(v128) >> 29);
        v62 = v128 + *(v151 - 3) + v75 + (v282 ^ v283 ^ v284) + (v81 & ~v103 ^ v103 & v92);
        v71 = v62 + v87;
        v63 = (unsigned __int64)(v62 + v87) >> 32;
        LODWORD(v288) = v119 >> 8;
        LODWORD(v289) = v119 >> 1;
        HIDWORD(v288) = (HIDWORD(v119) >> 8) | ((_DWORD)v119 << 24);
        HIDWORD(v289) = (HIDWORD(v119) >> 1) | ((_DWORD)v119 << 31);
        HIDWORD(v292) = (v63 >> 18) | (((_DWORD)v62 + (_DWORD)v87) << 14);
        HIDWORD(v293) = (v63 >> 14) | (((_DWORD)v62 + (_DWORD)v87) << 18);
        HIDWORD(v294) = (v62 + v87) >> 9;
        v84 = (v285 ^ v286 ^ v287) + (v61 & v107 ^ v61 & v98 ^ v98 & v107) + v62;
        LODWORD(v292) = v71 >> 18;
        LODWORD(v293) = v71 >> 14;
        LODWORD(v294) = ((_DWORD)v71 << 23) | (HIDWORD(v71) >> 9);
        LODWORD(v301) = v128 >> 19;
        HIDWORD(v300) = v128 >> 29;
        HIDWORD(v295) = v84 >> 2;
        HIDWORD(v297) = v84 >> 7;
        HIDWORD(v296) = (HIDWORD(v84) >> 28) | (16 * v84);
        v122 += (v288 ^ v289 ^ ((unsigned __int64)v119 >> 7)) + v142 + (v290 ^ v291 ^ ((unsigned __int64)v125 >> 6));
        LODWORD(v295) = ((_DWORD)v84 << 30) | (HIDWORD(v84) >> 2);
        LODWORD(v296) = v84 >> 28;
        LODWORD(v297) = ((_DWORD)v84 << 25) | (HIDWORD(v84) >> 7);
        HIDWORD(v301) = (HIDWORD(v128) >> 19) | ((_DWORD)v128 << 13);
        LODWORD(v310) = (8 * v122) | (HIDWORD(v122) >> 29);
        LODWORD(v311) = v122 >> 19;
        HIDWORD(v310) = v122 >> 29;
        HIDWORD(v311) = (HIDWORD(v122) >> 19) | ((_DWORD)v122 << 13);
        v64 = (v71 & v103 ^ v92 & ~v71) + *(v151 - 2) + v122 + v81 + (v292 ^ v293 ^ v294);
        LODWORD(v298) = v116 >> 8;
        LODWORD(v299) = v116 >> 1;
        v153 = *(v151 - 1);
        v109 = v64 + v107;
        HIDWORD(v298) = (HIDWORD(v116) >> 8) | ((_DWORD)v116 << 24);
        HIDWORD(v299) = (HIDWORD(v116) >> 1) | ((_DWORD)v116 << 31);
        HIDWORD(v303) = ((unsigned int)((unsigned __int64)(v64 + v107) >> 32) >> 14)
                      | (((_DWORD)v64 + (_DWORD)v107) << 18);
        v78 = (v84 & v98 ^ v84 & v61 ^ v61 & v98) + (v295 ^ v296 ^ v297) + v64;
        HIDWORD(v304) = (v64 + v107) >> 9;
        HIDWORD(v302) = ((unsigned int)((unsigned __int64)(v64 + v107) >> 32) >> 18)
                      | (((_DWORD)v64 + (_DWORD)v107) << 14);
        LODWORD(v303) = (v64 + v107) >> 14;
        LODWORD(v302) = (v64 + v107) >> 18;
        HIDWORD(v306) = (HIDWORD(v78) >> 28) | (16 * v78);
        HIDWORD(v305) = v78 >> 2;
        LODWORD(v304) = ((_DWORD)v109 << 23) | (HIDWORD(v109) >> 9);
        LODWORD(v305) = ((_DWORD)v78 << 30) | (HIDWORD(v78) >> 2);
        LODWORD(v306) = v78 >> 28;
        v68 = *v151;
        HIDWORD(v307) = v78 >> 7;
        v151 += 16;
        LODWORD(v307) = ((_DWORD)v78 << 25) | (HIDWORD(v78) >> 7);
        v119 += (v298 ^ v299 ^ ((unsigned __int64)v116 >> 7)) + v135 + (v300 ^ v301 ^ ((unsigned __int64)v128 >> 6));
        v65 = (v103 & ~v109 ^ v109 & v71) + v153 + v119 + v92 + (v302 ^ v303 ^ v304);
        v89 = v65 + v98;
        HIDWORD(v64) = (unsigned int)((unsigned __int64)(v65 + v98) >> 32) >> 18;
        LODWORD(v58) = v65 + v98;
        v95 = (v305 ^ v306 ^ v307) + (v78 & v61 ^ v78 & v84 ^ v84 & v61) + v65;
        HIDWORD(v312) = HIDWORD(v64) | ((_DWORD)v58 << 14);
        HIDWORD(v313) = (HIDWORD(v89) >> 14) | ((_DWORD)v58 << 18);
        HIDWORD(v314) = __SPAIR64__(HIDWORD(v89), v58) >> 9;
        HIDWORD(v315) = v95 >> 2;
        HIDWORD(v316) = (HIDWORD(v95) >> 28) | (16 * v95);
        HIDWORD(v317) = v95 >> 7;
        LODWORD(v312) = __SPAIR64__(HIDWORD(v89), v58) >> 18;
        LODWORD(v313) = __SPAIR64__(HIDWORD(v89), v58) >> 14;
        LODWORD(v316) = v95 >> 28;
        LODWORD(v314) = ((_DWORD)v58 << 23) | (HIDWORD(v89) >> 9);
        LODWORD(v315) = ((_DWORD)v95 << 30) | (HIDWORD(v95) >> 2);
        v66 = (char *)&K512 + 8 * v155;
        __pld(v66 + 128);
        LODWORD(v317) = ((_DWORD)v95 << 25) | (HIDWORD(v95) >> 7);
        __pld(v66 + 136);
        v148 = v95 & v78;
        __pld(v66 + 144);
        __pld(v66 + 152);
        v116 += (v308 ^ v309 ^ ((unsigned __int64)v150 >> 7)) + v133 + (v310 ^ v311 ^ ((unsigned __int64)v122 >> 6));
        v67 = v116 + v68 + v103 + (v312 ^ v313 ^ v314) + (v71 & ~v89 ^ v89 & v109);
        v155 += 16;
        v100 = v67 + v61;
        v105 = (v315 ^ v316 ^ v317) + (v95 & v84 ^ v95 & v78 ^ v78 & v84) + v67;
      }
      while ( v155 != 80 );

      v157 += v105;
      v319 += v95;
      v320 += v78;
      v323 += v84;
      v158 += v100;
      v321 += v89;
      v322 += v109;
      v324 += v71;
      *v318 = v157;
      v318[1] = v319;
      v318[2] = v320;
      a2 = v461;
      v318[3] = v323;
      result = (__int64 *)v158;
      v318[5] = v321;
      v318[4] = v158;
      v318[6] = v322;
      v318[7] = v324;
      --v460;
    }
    while ( v460 );
  }

  return result;
}
