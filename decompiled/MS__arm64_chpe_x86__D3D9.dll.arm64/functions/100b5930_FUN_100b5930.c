/*
 * FUN_100b5930 at 100b5930
 * undefined FUN_100b5930(void)
 * Address ranges: 100b5930-100b5c53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100b5930(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            uint param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 extraout_w14;
  int *extraout_w15;
  undefined4 local_50 [4];
  
  puVar6 = (undefined4 *)FUN_10156160(0xdc);
  if (puVar6 != (undefined4 *)0x0) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x7c);
    puVar7 = puVar6 + 0xe;
    iVar8 = *(int *)(param_1 + 0x34);
    puVar6[1] = param_1;
    *puVar6 = &PTR_D3DPERF_GetStatus_native_101847cc;
    *(undefined8 *)(puVar6 + 2) = 0;
    puVar6[5] = param_2;
    puVar6[6] = param_3;
    puVar6[7] = param_4;
    iVar2 = param_5;
    if ((param_7 & 4) != 0) {
      iVar2 = 1;
    }
    puVar6[8] = iVar2;
    puVar6[4] = iVar8;
    uVar9 = 1;
    if (param_6 == 2 || param_6 == 5) {
      uVar9 = 6;
    }
    puVar6[9] = uVar9;
    if ((param_7 & 4) == 0) {
      param_5 = 0;
    }
    puVar6[10] = param_5;
    puVar6[0xc] = param_7;
    puVar6[0xd] = param_6;
    *(bool *)(puVar6 + 0xf) = iVar3 != 2;
    *(undefined1 *)((int)puVar6 + 0x3d) = 0;
    *puVar7 = 0;
    if ((param_5 == 0) || (10 < param_4 - 0x15U)) {
      param_5 = puVar6[8];
    }
    puVar6[0xb] = param_5;
    if (param_4 - 0x27U < 3) {
      puVar6[0xc] = param_7 | 8;
    }
    FUN_100e3b18(local_50,puVar6[1],param_4);
    *puVar7 = local_50[0];
    *puVar6 = &PTR_D3DPERF_GetStatus_native_10184130;
    piVar1 = (int *)(param_1 + 0x1cf20);
    iVar2 = *piVar1;
    puVar6[0x10] = iVar2;
    iVar3 = *piVar1;
    puVar6[0x12] = iVar3;
    puVar6[0x13] = iVar8;
    puVar6[0x14] = iVar3 + iVar8 * 0x1510 + 0x510;
    *(undefined8 *)(puVar6 + 0x15) = 0;
    *(undefined8 *)(puVar6 + 0x17) = 0;
    puVar6[0x19] = 0;
    iVar3 = *piVar1;
    puVar6[0x1a] = iVar3;
    puVar6[0x1b] = iVar8;
    puVar6[0x1c] = iVar3 + iVar8 * 0x1510 + 0x510;
    *(undefined8 *)(puVar6 + 0x1d) = 0;
    *(undefined8 *)(puVar6 + 0x1f) = 0;
    puVar6[0x21] = 0;
    puVar6[0x11] = iVar2 + iVar8 * 0x1510 + 0x510;
    puVar6[0x23] = extraout_w14;
    *(undefined8 *)(puVar6 + 0x24) = 0;
    puVar6[0x26] = 0;
    *(undefined8 *)(puVar6 + 0x27) = 0;
    puVar6[0x29] = 0;
    *puVar6 = &PTR_FUN_10183fc4;
    puVar6[0x22] = &PTR_FUN_10183f70;
    puVar6[0x2a] = param_1;
    iVar2 = *piVar1;
    iVar3 = *extraout_w15;
    puVar6[0x2b] = iVar2;
    puVar6[0x2c] = iVar3;
    puVar6[0x2d] = iVar2 + iVar3 * 0x1510 + 0x510;
    *(undefined8 *)(puVar6 + 0x2e) = 0;
    *(undefined8 *)(puVar6 + 0x30) = 0;
    puVar6[0x32] = 0;
    *(undefined8 *)(puVar6 + 0x33) = 0;
    puVar6[0x35] = 0;
    puVar6[0x36] = 0x100;
    puVar6[0x23] = extraout_w14;
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar5 = (*extraout_w11)(puVar6);
    if (cVar5 != '\0') {
      if (puVar6 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar6 + 0x22;
    }
    (*pcVar4)();
    (*extraout_w11_00)(puVar6 + 0x22,1);
  }
  return (undefined4 *)0x0;
}

