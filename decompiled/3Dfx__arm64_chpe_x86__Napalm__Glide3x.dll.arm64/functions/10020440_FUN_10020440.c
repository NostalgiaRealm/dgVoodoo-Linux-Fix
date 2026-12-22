/*
 * FUN_10020440 at 10020440
 * undefined FUN_10020440(void)
 * Address ranges: 10020440-10020833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020440(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,byte param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  int extraout_w9;
  code *extraout_w11;
  int extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar14;
  undefined1 auStack_58 [4];
  undefined8 local_54;
  undefined8 uStack_4c;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar8 = (*extraout_w11)(param_1,param_2);
  uVar14 = *(uint *)(iVar8 + 0x18);
  if ((param_3 < uVar14 && param_4 <= uVar14) ||
     (bVar4 = false, *(uint *)(iVar8 + 0x1c) <= param_3 && *(uint *)(iVar8 + 0x1c) < param_4)) {
    bVar4 = true;
  }
  uVar2 = *(uint *)(iVar8 + 0x1c);
  if ((uVar2 != uVar14 && !bVar4) &&
     (((param_3 != uVar14 || param_4 != uVar2 || (param_5 != *(int *)(iVar8 + 0x14) || param_6 == 0)
       ) && (uVar12 = FUN_100294c8(iVar8), (uVar12 & 1) == 0)))) {
    if ((*(byte *)(extraout_w11_00 + 0x4a) >> 1 & 1) != 0) {
      FUN_1001fcd8(param_1,param_2,1,0);
      iVar3 = *(int *)(param_1 + 4);
      uVar9 = (*pcVar5)();
      iVar10 = (*extraout_w11_01)(uVar9,param_2);
      uStack_4c = 0;
      local_54 = 0;
      uVar12 = FUN_100294c8(iVar10);
      if (((uVar12 & 1) == 0) ||
         ((*(int *)(iVar10 + 0x60) == 0 &&
          ((extraout_w9 == 0 || (*(char *)(iVar10 + 0x48) != '\0')))))) {
        *(int *)(iVar3 + 0x2dd0) = 0;
        *(undefined1 *)(iVar3 + 0x3650) = 1;
        uVar12 = FUN_10020bd0(iVar3,0,param_2,0xff,0,0,auStack_58,1,0);
        if ((uVar12 & 1) != 0) {
          uVar12 = local_54 & 0xffffffff;
          iVar1 = *(int *)(iVar3 + 0x454) + *(uint *)(iVar10 + 0x18);
          iVar13 = 2;
          if (*(int *)(iVar10 + 0x10) == 5 || *(int *)(iVar10 + 0x10) == 8) {
            iVar13 = 4;
          }
          if (*(uint *)(iVar10 + 0x24) != 0) {
            iVar6 = local_54._4_4_;
            uVar14 = 0;
            iVar11 = iVar1;
            do {
              FUN_1008d9a0(iVar11,uVar12,*(int *)(iVar10 + 0x20) * iVar13);
              uVar14 = uVar14 + 1;
              uVar12 = (ulonglong)(uint)(iVar6 + (int)uVar12);
              iVar11 = iVar11 + *(int *)(iVar10 + 0x20) * iVar13;
            } while (uVar14 < *(uint *)(iVar10 + 0x24));
          }
          uVar9 = (*pcVar5)();
          iVar11 = (*extraout_w11_02)(uVar9,param_2);
          iVar13 = *(int *)(iVar11 + 100);
          if (((iVar13 != 0) && (iVar13 = iVar13 + -1, *(int *)(iVar11 + 100) = iVar13, iVar13 == 0)
              ) && (*(int *)(iVar11 + 0x68) == 0)) {
            bVar7 = FUN_10020078(*(undefined4 *)(iVar3 + 0x365c),param_2,0,0,0,0,0,0);
            *(byte *)(iVar11 + 0x82) = bVar7 | *(byte *)(iVar11 + 0x82) & 0xfc;
          }
          uVar12 = (ulonglong)*(uint *)(iVar10 + 0x18);
          (*pcVar5)();
          (*extraout_w11_03)(iVar3,iVar1,uVar12 & 0xffffffff);
        }
        *(int *)(iVar3 + 0x2dd0) = extraout_w9;
        *(undefined1 *)(iVar3 + 0x3650) = 1;
      }
      *(byte *)(iVar10 + 0x4a) = *(byte *)(iVar10 + 0x4a) & 0xfd;
    }
    if ((param_6 & 1) != 0) {
      (*pcVar5)();
      (*extraout_w11_04)(param_1,param_2);
      *(uint *)(iVar8 + 0x1c) = 0;
      *(uint *)(iVar8 + 0x18) = 0;
    }
  }
  return;
}

