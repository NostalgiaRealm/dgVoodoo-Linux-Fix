/*
 * FUN_10034da8 at 10034da8
 * undefined FUN_10034da8(void)
 * Address ranges: 10034da8-10034f5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_10034da8(int param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong *puVar3;
  uint uVar4;
  undefined4 uVar5;
  ulonglong *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *extraout_w11;
  ulonglong uVar10;
  ulonglong local_90 [2];
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 != 0) {
    uVar7 = 0;
    uVar8 = uVar2;
    do {
      uVar9 = uVar8 + uVar7 >> 1;
      uVar10 = *(ulonglong *)(*(int *)(iVar1 + 4) + uVar9 * 0x68);
      uVar4 = uVar9;
      if (uVar10 <= param_2) {
        if (param_2 <= uVar10) break;
        uVar7 = uVar9 + 1;
        uVar9 = uVar7;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar7);
    if ((uVar9 != uVar2) &&
       (puVar3 = (ulonglong *)(*(int *)(iVar1 + 4) + uVar9 * 0x68), puVar6 = puVar3 + 2,
       *puVar3 == param_2)) goto LAB_10034e44;
  }
  puVar6 = (ulonglong *)0x0;
LAB_10034e44:
  if (puVar6 == (ulonglong *)0x0) {
    local_90[0] = param_2;
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,&local_80,param_2);
    iVar1 = *(int *)(param_1 + 0xc);
    uVar7 = 0;
    uVar2 = *(uint *)(iVar1 + 8);
    if (uVar2 != 0) {
      uVar8 = 0;
      uVar9 = uVar2;
      do {
        uVar7 = uVar9 + uVar8 >> 1;
        uVar10 = *(ulonglong *)(*(int *)(iVar1 + 4) + uVar7 * 0x68);
        uVar4 = uVar7;
        if (uVar10 <= param_2) {
          if (param_2 <= uVar10) break;
          uVar8 = uVar7 + 1;
          uVar7 = uVar8;
          uVar4 = uVar9;
        }
        uVar9 = uVar4;
      } while (uVar9 != uVar8);
    }
    if ((uVar7 == uVar2) ||
       (puVar6 = (ulonglong *)(*(int *)(iVar1 + 4) + uVar7 * 0x68), *puVar6 != param_2)) {
      FUN_10034f60(iVar1,uVar7,param_2,local_90,&local_80);
    }
    else {
      puVar6[3] = uStack_78;
      puVar6[2] = local_80;
      puVar6[5] = uStack_68;
      puVar6[4] = uStack_70;
      puVar6[7] = uStack_58;
      puVar6[6] = local_60;
      puVar6[9] = uStack_48;
      puVar6[8] = uStack_50;
      puVar6[0xb] = uStack_38;
      puVar6[10] = local_40;
      puVar6[0xc] = local_30;
    }
    puVar6 = (ulonglong *)(*(int *)(iVar1 + 4) + uVar7 * 0x68 + 0x10);
  }
  return puVar6;
}

