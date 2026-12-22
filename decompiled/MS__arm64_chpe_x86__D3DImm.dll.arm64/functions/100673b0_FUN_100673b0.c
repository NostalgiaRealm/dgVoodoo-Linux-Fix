/*
 * FUN_100673b0 at 100673b0
 * undefined FUN_100673b0(void)
 * Address ranges: 100673b0-10067637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100673b0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar5 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar5 == 0) {
    FUN_1004f240(0);
  }
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 0x80070057;
  if (param_3 != 0) {
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar5 = (*extraout_w11)(uVar6);
    uVar11 = 0;
    uStack_48 = 0;
    local_50 = 0;
    do {
      iVar9 = (&DAT_100acc30)[*(int *)(param_1 + 0x98)] + uVar11 * 0x298;
      iVar7 = FUN_100896b0(param_2,&DAT_100a4410,0x10);
      if (((iVar7 == 0) || (iVar8 = FUN_100896b0(param_2,&DAT_100a4420,0x10), iVar8 == 0)) ||
         (iVar8 = FUN_100896b0(param_2,&DAT_100a4430,0x10), iVar8 == 0)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      iVar8 = FUN_100896b0(iVar9,&local_50,0x10);
      if (iVar8 != 0) {
        if (iVar7 == 0) {
          auVar12 = FUN_100896b0(iVar9,&DAT_100a4480,0x10);
          if (auVar12._0_4_ == 0) goto LAB_100675f4;
          iVar7 = param_1 + uVar11 * 0xfc + 0xe8;
          iVar8 = 0x1c08;
        }
        else {
          auVar12 = FUN_100896b0(param_2,&DAT_100a4420,0x10);
          if (auVar12._0_4_ == 0) {
            iVar7 = param_1 + uVar11 * 0xfc + 0x7cc;
            iVar8 = 0x1d04;
          }
          else {
            iVar7 = FUN_100896b0(iVar9,&DAT_100a4450,0x10);
            if ((iVar7 == 0) ||
               (auVar12 = FUN_100896b0(iVar9,&DAT_100a4480,0x10), auVar12._0_4_ == 0))
            goto LAB_100675f4;
            iVar7 = param_1 + uVar11 * 0xfc + 0xeb0;
            iVar8 = 0x1e00;
          }
        }
        if (iVar7 != 0) {
          if ((bVar4) || (*(char *)(iVar5 + 0x957) != '\0')) {
            iVar1 = 0x24;
          }
          else {
            iVar1 = 0x28;
          }
          bVar4 = *(char *)(iVar9 + 0x20) == '\0';
          iVar2 = iVar7;
          if (bVar4) {
            iVar2 = iVar8 + param_1;
          }
          uVar10 = (ulonglong)*(uint *)(iVar9 + iVar1);
          iVar8 = iVar8 + param_1;
          if (bVar4) {
            iVar8 = iVar7;
          }
          (*pcVar3)(auVar12._0_8_,auVar12._8_8_,uVar10,iVar8,iVar2);
          iVar9 = (*extraout_w11_00)(iVar9,*extraout_w8,uVar10 & 0xffffffff);
          if (iVar9 == 0) break;
        }
      }
LAB_100675f4:
      uVar11 = uVar11 + 1;
    } while (uVar11 < 7);
    uVar6 = 0;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar6;
}

