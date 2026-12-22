/*
 * FUN_100f0750 at 100f0750
 * undefined FUN_100f0750(void)
 * Address ranges: 100f0750-100f093b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f0750(int param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 extraout_x1;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *pcVar12;
  undefined8 uVar13;
  undefined1 auStack_50 [16];
  
  iVar11 = param_1 + param_3 * 0x10;
  puVar1 = (undefined8 *)(iVar11 + 0x6868);
  uVar8 = param_5 & 0x3fffffff;
  uVar7 = uVar8 << 1;
  uVar6 = uVar7;
  puVar2 = param_4;
  uVar9 = uVar8;
  while (uVar9 != 0) {
    uVar13 = *puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = uVar13;
    puVar1 = puVar1 + 1;
    uVar6 = uVar6 - 1;
    uVar9 = uVar6;
  }
  FUN_1017bcf0(auStack_50);
  if (*(char *)(param_1 + 0x11) == '\0') {
    puVar2 = (undefined8 *)(iVar11 + 0xc130);
    while (uVar8 != 0) {
      uVar13 = *param_4;
      param_4 = param_4 + 1;
      *puVar2 = uVar13;
      puVar2 = puVar2 + 1;
      uVar7 = uVar7 - 1;
      uVar8 = uVar7;
    }
    param_5 = param_3 + param_5;
    if ((param_2 != 0) && (iVar11 = 0, *(short *)(param_2 + 0x1d0) != -1)) {
      do {
        iVar3 = param_2 + iVar11 * 2;
        uVar4 = *(ushort *)(iVar3 + 0x1d0);
        if (param_5 < uVar4) break;
        uVar5 = *(ushort *)(iVar3 + 0x1d2);
        if (param_3 <= uVar5) {
          uVar6 = param_3;
          if (param_3 <= uVar4) {
            uVar6 = (uint)uVar4;
          }
          uVar7 = (uint)uVar5;
          if (param_5 <= uVar5) {
            uVar7 = param_5;
          }
          uVar8 = uVar7 - uVar6 & 0x3fffffff;
          uVar7 = uVar8 << 1;
          puVar2 = (undefined8 *)(*(int *)(param_2 + 8) + uVar6 * 0x10 + 0x1a0);
          puVar1 = (undefined8 *)(param_1 + uVar6 * 0x10 + 0xc130);
          while (uVar8 != 0) {
            uVar13 = *puVar2;
            puVar2 = puVar2 + 1;
            *puVar1 = uVar13;
            puVar1 = puVar1 + 1;
            uVar7 = uVar7 - 1;
            uVar8 = uVar7;
          }
        }
        iVar11 = iVar11 + 2;
      } while (*(short *)(param_2 + iVar11 * 2 + 0x1d0) != -1);
    }
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    pcVar12 = extraout_w11;
  }
  else {
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(undefined4 *)(param_1 + 0x14),extraout_x1,param_3 + param_5);
    pcVar12 = extraout_w11_00;
  }
  (*pcVar12)(uVar10,param_3);
  FUN_1017bda0(auStack_50);
  return;
}

