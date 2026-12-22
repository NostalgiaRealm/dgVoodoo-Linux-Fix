/*
 * FUN_1001fbf8 at 1001fbf8
 * undefined FUN_1001fbf8(void)
 * Address ranges: 1001fbf8-1001fff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fbf8(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  int extraout_w9;
  code *extraout_w11;
  int extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar16;
  undefined1 auStack_58 [4];
  undefined8 local_54;
  undefined8 uStack_4c;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar11 = (*extraout_w11)(param_1,param_2);
  uVar16 = *(uint *)(iVar11 + 0x18);
  if ((param_3 < uVar16 && param_4 <= uVar16) ||
     (bVar7 = false, *(uint *)(iVar11 + 0x1c) <= param_3 && *(uint *)(iVar11 + 0x1c) < param_4)) {
    bVar7 = true;
  }
  uVar3 = *(uint *)(iVar11 + 0x1c);
  if ((uVar3 != uVar16 && !bVar7) &&
     (((param_3 != uVar16 || param_4 != uVar3 ||
       (param_5 != *(int *)(iVar11 + 0x14) || param_6 == 0)) &&
      (uVar15 = FUN_10028748(iVar11), (uVar15 & 1) == 0)))) {
    if ((*(byte *)(extraout_w11_00 + 0x4a) >> 1 & 1) != 0) {
      FUN_1001f490(param_1,param_2,1,0);
      iVar4 = *(int *)(param_1 + 4);
      uVar12 = (*pcVar8)();
      iVar13 = (*extraout_w11_01)(uVar12,param_2);
      uStack_4c = 0;
      local_54 = 0;
      uVar15 = FUN_10028748(iVar13);
      if (((uVar15 & 1) == 0) ||
         ((*(int *)(iVar13 + 0x60) == 0 &&
          ((extraout_w9 == 0 || (*(char *)(iVar13 + 0x48) != '\0')))))) {
        *(int *)(iVar4 + 0x2c80) = 0;
        *(undefined1 *)(iVar4 + 0x32d0) = 1;
        uVar15 = FUN_10020358(iVar4,0,param_2,0xff,0,0,auStack_58,1,0);
        if ((uVar15 & 1) != 0) {
          uVar15 = local_54 & 0xffffffff;
          iVar1 = *(int *)(iVar4 + 0x318) + *(uint *)(iVar13 + 0x18);
          iVar5 = *(int *)(iVar13 + 0x10);
          if (*(uint *)(iVar13 + 0x24) != 0) {
            iVar9 = local_54._4_4_;
            uVar16 = 0;
            iVar14 = iVar1;
            do {
              iVar6 = *(int *)(iVar13 + 0x20);
              iVar2 = iVar6 << 2;
              if (iVar5 != 5) {
                iVar2 = iVar6 << 1;
              }
              FUN_10088200(iVar14,uVar15,iVar2);
              iVar6 = *(int *)(iVar13 + 0x20);
              uVar16 = uVar16 + 1;
              uVar15 = (ulonglong)(uint)(iVar9 + (int)uVar15);
              iVar2 = iVar6 << 2;
              if (iVar5 != 5) {
                iVar2 = iVar6 << 1;
              }
              iVar14 = iVar2 + iVar14;
            } while (uVar16 < *(uint *)(iVar13 + 0x24));
          }
          uVar12 = (*pcVar8)();
          iVar14 = (*extraout_w11_02)(uVar12,param_2);
          iVar5 = *(int *)(iVar14 + 100);
          if (((iVar5 != 0) && (iVar5 = iVar5 + -1, *(int *)(iVar14 + 100) = iVar5, iVar5 == 0)) &&
             (*(int *)(iVar14 + 0x68) == 0)) {
            bVar10 = FUN_1001f830(*(undefined4 *)(iVar4 + 0x32dc),param_2,0,0,0,0,0,0);
            *(byte *)(iVar14 + 0x82) = bVar10 | *(byte *)(iVar14 + 0x82) & 0xfc;
          }
          uVar15 = (ulonglong)*(uint *)(iVar13 + 0x18);
          (*pcVar8)();
          (*extraout_w11_03)(iVar4,iVar1,uVar15 & 0xffffffff);
        }
        *(int *)(iVar4 + 0x2c80) = extraout_w9;
        *(undefined1 *)(iVar4 + 0x32d0) = 1;
      }
      *(byte *)(iVar13 + 0x4a) = *(byte *)(iVar13 + 0x4a) & 0xfd;
    }
    if ((param_6 & 1) != 0) {
      (*pcVar8)();
      (*extraout_w11_04)(param_1,param_2);
      *(uint *)(iVar11 + 0x1c) = 0;
      *(uint *)(iVar11 + 0x18) = 0;
    }
  }
  return;
}

