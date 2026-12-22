/*
 * FUN_100c41e0 at 100c41e0
 * undefined FUN_100c41e0(void)
 * Address ranges: 100c41e0-100c4527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c41e0(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar9;
  uint uVar10;
  undefined4 local_260;
  undefined1 local_25c;
  undefined1 local_25b;
  undefined1 local_25a;
  undefined1 local_259;
  undefined1 local_258;
  undefined1 local_257;
  uint local_250;
  int local_24c;
  undefined1 auStack_248 [520];
  
  local_260 = *(undefined4 *)(param_1 + 0xb10);
  local_25c = *(undefined1 *)(param_1 + 0xb14);
  local_25b = *(undefined1 *)(param_1 + 0xb16);
  local_25a = *(undefined1 *)(param_1 + 0xb15);
  local_259 = *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x959);
  local_257 = 0;
  local_258 = *(undefined1 *)(param_1 + 0xb18);
  iVar4 = FUN_10007230(param_1,*param_2,1,param_2,&local_260);
  if (*(int *)(param_1 + 0xb08) != 0) {
    iVar5 = (*(code *)PTR_FUN_101541b8)(*(int *)(param_1 + 0xb08),auStack_248,0x1ff);
    auStack_248[iVar5] = 0;
    if ((0 < iVar5) && (iVar5 = FUN_1011e5d0(auStack_248,s_Indiana_1014c138), iVar5 != 0)) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x58f4) + 0x3c);
      *puVar1 = *puVar1 | 0x100;
    }
  }
  uVar6 = DAT_1015cfec;
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (-1 < iVar4) {
    iVar5 = 0;
    if (param_1 != 0) {
      iVar5 = param_1 + 0x58d0;
    }
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_250 = (*extraout_w11)(uVar6,&DAT_10148080);
    local_24c = iVar5;
    for (uVar9 = 0; iVar5 = local_24c, uVar9 < local_250; uVar9 = uVar9 + 1) {
      (*pcVar3)();
      iVar5 = (*extraout_w11_00)(uVar6,&DAT_10148080,uVar9);
      if (iVar5 == 0) {
        return iVar4;
      }
      puVar1 = (uint *)(param_1 + 0x58dc);
      uVar10 = *puVar1;
      puVar2 = (uint *)(param_1 + 0x58d8);
      if (*puVar2 == uVar10) {
        uVar7 = uVar10 << 1;
        if (uVar10 == 0) {
          uVar7 = 0x10;
        }
        iVar8 = uVar7 * 4;
        if (uVar7 >> 0x1e != 0) {
          iVar8 = -1;
        }
        iVar8 = FUN_1011e290(iVar8);
        if (iVar8 == 0) {
          return iVar4;
        }
        FUN_1011ec30(iVar8,*(undefined4 *)(param_1 + 0x58d4),((ulonglong)*puVar1 & 0x3fffffff) << 2)
        ;
        FUN_1011e2b0(*(undefined4 *)(param_1 + 0x58d4));
        *(int *)(param_1 + 0x58d4) = iVar8;
        *puVar1 = uVar7;
      }
      *(int *)(*(int *)(param_1 + 0x58d4) + *puVar2 * 4) = iVar5;
      *puVar2 = *puVar2 + 1;
    }
    uVar10 = 1;
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x58d8); uVar9 = uVar9 + 1) {
      uVar6 = (*pcVar3)();
      uVar7 = (*extraout_w11_01)(uVar6,iVar5);
      uVar10 = uVar7 & 0xff & uVar10;
      if (uVar10 == 0) {
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar6 = (*pcVar3)();
          (*extraout_w11_02)(uVar6,iVar5);
        }
        FUN_1011e2b0(*(undefined4 *)(param_1 + 0x58d4));
        *(undefined4 *)(param_1 + 0x58d4) = 0;
        *(uint *)(param_1 + 0x58d8) = 0;
        *(undefined4 *)(param_1 + 0x58dc) = 0;
        return iVar4;
      }
    }
  }
  return iVar4;
}

