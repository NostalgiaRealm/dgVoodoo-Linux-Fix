/*
 * FUN_100e87f0 at 100e87f0
 * undefined FUN_100e87f0(void)
 * Address ranges: 100e87f0-100e8abf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e87f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar12;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  
  local_58 = *(undefined4 *)(param_1 + 0xdd4);
  local_54 = *(undefined1 *)(param_1 + 0xdd8);
  local_53 = *(undefined1 *)(param_1 + 0xdda);
  local_52 = *(undefined1 *)(param_1 + 0xdd9);
  local_51 = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x959);
  local_50 = *(undefined1 *)(param_1 + 0xddc);
  local_4f = *(undefined1 *)(param_1 + 0x6703);
  iVar6 = FUN_10007fa0(param_1,param_2,param_3,param_4,&local_58);
  uVar9 = DAT_10195ad0;
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (-1 < iVar6) {
    iVar3 = 0;
    if (param_1 != 0) {
      iVar3 = param_1 + 0x66a4;
    }
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar7 = (*extraout_w11)(uVar9,&DAT_10183410);
    for (uVar12 = 0; uVar12 < uVar7; uVar12 = uVar12 + 1) {
      (*pcVar5)();
      iVar8 = (*extraout_w11_00)(uVar9,&DAT_10183410,uVar12);
      if (iVar8 == 0) {
        return iVar6;
      }
      puVar1 = (uint *)(param_1 + 0x66b0);
      uVar10 = *puVar1;
      puVar2 = (uint *)(param_1 + 0x66ac);
      if (*puVar2 == uVar10) {
        uVar4 = uVar10 << 1;
        if (uVar10 == 0) {
          uVar4 = 0x10;
        }
        iVar11 = uVar4 * 4;
        if (uVar4 >> 0x1e != 0) {
          iVar11 = -1;
        }
        iVar11 = FUN_10156250(iVar11);
        if (iVar11 == 0) {
          return iVar6;
        }
        FUN_10156540(iVar11,*(undefined4 *)(param_1 + 0x66a8),((ulonglong)*puVar1 & 0x3fffffff) << 2
                    );
        FUN_10156270(*(undefined4 *)(param_1 + 0x66a8));
        *(int *)(param_1 + 0x66a8) = iVar11;
        *puVar1 = uVar4;
      }
      *(int *)(*(int *)(param_1 + 0x66a8) + *puVar2 * 4) = iVar8;
      *puVar2 = *puVar2 + 1;
    }
    uVar7 = 1;
    for (uVar12 = 0; uVar12 < *(uint *)(param_1 + 0x66ac); uVar12 = uVar12 + 1) {
      uVar9 = (*pcVar5)();
      uVar10 = (*extraout_w11_01)(uVar9,iVar3);
      uVar7 = uVar10 & 0xff & uVar7;
      if (uVar7 == 0) {
        for (; uVar12 != 0; uVar12 = uVar12 - 1) {
          uVar9 = (*pcVar5)();
          (*extraout_w11_02)(uVar9,iVar3);
        }
        FUN_10156270(*(undefined4 *)(param_1 + 0x66a8));
        *(undefined4 *)(param_1 + 0x66a8) = 0;
        *(uint *)(param_1 + 0x66ac) = 0;
        *(undefined4 *)(param_1 + 0x66b0) = 0;
        return iVar6;
      }
    }
  }
  return iVar6;
}

