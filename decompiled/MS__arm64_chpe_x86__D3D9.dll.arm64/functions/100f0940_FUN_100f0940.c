/*
 * FUN_100f0940 at 100f0940
 * undefined FUN_100f0940(void)
 * Address ranges: 100f0940-100f0b3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f0940(int param_1,int param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 extraout_x1;
  int iVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *pcVar11;
  undefined8 uVar12;
  undefined1 auStack_40 [16];
  
  FUN_1017bcf0(auStack_40);
  iVar10 = param_1 + param_3 * 4;
  puVar1 = (undefined8 *)(iVar10 + 0x6828);
  uVar6 = param_5 >> 1;
  puVar2 = param_4;
  for (uVar8 = uVar6; uVar8 != 0; uVar8 = uVar8 - 1) {
    uVar12 = *puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = uVar12;
    puVar1 = puVar1 + 1;
  }
  if ((param_5 & 1) != 0) {
    *(undefined4 *)puVar1 = *(undefined4 *)puVar2;
  }
  if (*(char *)(param_1 + 0x11) == '\0') {
    puVar2 = (undefined8 *)(iVar10 + 0xc230);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar12 = *param_4;
      param_4 = param_4 + 1;
      *puVar2 = uVar12;
      puVar2 = puVar2 + 1;
    }
    if ((param_5 & 1) != 0) {
      *(undefined4 *)puVar2 = *(undefined4 *)param_4;
    }
    param_5 = param_3 + param_5;
    if ((param_2 != 0) && (iVar10 = 0, *(short *)(param_2 + 500) != -1)) {
      do {
        iVar3 = param_2 + iVar10 * 2;
        uVar4 = *(ushort *)(iVar3 + 500);
        if (param_5 < uVar4) break;
        uVar5 = *(ushort *)(iVar3 + 0x1f6);
        if (param_3 <= uVar5) {
          uVar6 = param_3;
          if (param_3 <= uVar4) {
            uVar6 = (uint)uVar4;
          }
          uVar8 = (uint)uVar5;
          if (param_5 <= uVar5) {
            uVar8 = param_5;
          }
          puVar2 = (undefined8 *)(*(int *)(param_2 + 8) + uVar6 * 4 + 0x2b0);
          puVar1 = (undefined8 *)(param_1 + uVar6 * 4 + 0xc230);
          for (uVar7 = uVar8 - uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
            uVar12 = *puVar2;
            puVar2 = puVar2 + 1;
            *puVar1 = uVar12;
            puVar1 = puVar1 + 1;
          }
          if ((uVar8 - uVar6 & 1) != 0) {
            *(undefined4 *)puVar1 = *(undefined4 *)puVar2;
          }
        }
        iVar10 = iVar10 + 2;
      } while (*(short *)(param_2 + iVar10 * 2 + 500) != -1);
    }
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    pcVar11 = extraout_w11;
  }
  else {
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(param_1 + 0x14),extraout_x1,param_3 + param_5);
    pcVar11 = extraout_w11_00;
  }
  (*pcVar11)(uVar9,param_3);
  FUN_1017bda0(auStack_40);
  return;
}

