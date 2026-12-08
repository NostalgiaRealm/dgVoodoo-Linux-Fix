/*
 * FUN_180019160 at 180019160
 * undefined1 __fastcall FUN_180019160(longlong param_1, int param_2, int * param_3)
 * Address ranges: 180019160-18001930f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180019160(longlong param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_50 [6];
  
  uVar8 = 0;
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0xf0);
    uVar5 = *(uint *)(param_1 + 0xe8);
    iVar4 = *(int *)(param_1 + 0xec);
    local_58 = *(undefined8 *)(param_1 + 0xec);
    local_68 = 0;
    local_60 = (ulonglong)uVar5 << 0x20;
    if ((((int)uVar5 < 1) || (iVar4 < 1)) || (iVar2 < 1)) {
      iVar2 = 0;
      iVar4 = 0;
      uVar5 = 0;
      local_58 = 0;
      local_60 = 0;
    }
    if (param_3 == (int *)0x0) {
      piVar3 = FUN_180018ad4((int *)(param_1 + 0xc0),local_50,(int *)&local_68);
      uVar8 = 1;
    }
    else {
      iVar7 = *param_3;
      uVar9 = param_3[2];
      iVar6 = param_3[1];
      local_68 = *(undefined8 *)param_3;
      iVar12 = param_3[4];
      iVar13 = param_3[3];
      iVar11 = param_3[5];
      local_60 = CONCAT44(uVar9,iVar12);
      local_58 = CONCAT44(iVar11,iVar13);
      if ((((int)uVar9 <= iVar7) || (iVar13 <= iVar6)) || (iVar11 <= iVar12)) {
        iVar11 = 0;
        uVar9 = 0;
        iVar6 = 0;
        local_58 = 0;
        iVar13 = 0;
        local_60 = 0;
        iVar12 = 0;
        local_68 = 0;
        iVar7 = 0;
      }
      if ((((int)uVar5 < 1) || (iVar4 < 1)) ||
         ((iVar2 < 1 || ((((int)uVar9 <= iVar7 || (iVar13 <= iVar6)) || (iVar11 <= iVar12)))))) {
        iVar14 = 0;
        iVar15 = 0;
        iVar10 = 0;
        uVar5 = 0;
        iVar4 = 0;
        iVar2 = 0;
      }
      else {
        if (iVar11 < iVar2) {
          iVar2 = iVar11;
        }
        if (iVar13 < iVar4) {
          iVar4 = iVar13;
        }
        if ((int)uVar9 < (int)uVar5) {
          uVar5 = uVar9;
        }
        iVar10 = 0;
        if (0 < iVar12) {
          iVar10 = iVar12;
        }
        iVar15 = 0;
        if (0 < iVar6) {
          iVar15 = iVar6;
        }
        iVar14 = 0;
        if (0 < iVar7) {
          iVar14 = iVar7;
        }
        if ((((int)uVar5 <= iVar14) || (iVar4 <= iVar15)) || (iVar2 <= iVar10)) {
          iVar2 = 0;
          iVar4 = 0;
          uVar5 = 0;
          iVar10 = 0;
          iVar15 = 0;
          iVar14 = 0;
        }
      }
      if (((iVar7 == iVar14) && (iVar6 == iVar15)) &&
         ((iVar12 == iVar10 && (((uVar9 == uVar5 && (iVar13 == iVar4)) && (iVar11 == iVar2)))))) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      piVar3 = FUN_180018ad4((int *)(param_1 + 0xc0),local_50,(int *)&local_68);
    }
    uVar1 = *(undefined8 *)(piVar3 + 2);
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)piVar3;
    *(undefined8 *)(param_1 + 200) = uVar1;
    *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(piVar3 + 4);
  }
  return uVar8;
}

