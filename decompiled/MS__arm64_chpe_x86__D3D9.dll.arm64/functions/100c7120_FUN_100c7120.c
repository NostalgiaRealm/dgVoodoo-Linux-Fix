/*
 * FUN_100c7120 at 100c7120
 * undefined FUN_100c7120(void)
 * Address ranges: 100c7120-100c74c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100c7120(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int extraout_w14;
  undefined4 extraout_w15;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_54;
  int local_50;
  undefined4 uStack_4c;
  
  if (param_2 != 0) {
    local_50 = param_2;
    uStack_4c = param_8;
    iVar4 = FUN_100e1410(param_1,param_2);
    if (iVar4 == 0) {
      uVar8 = 0;
      uVar11 = 1;
      uVar10 = 1;
      uVar9 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iVar4 + 0x18);
      uVar9 = *(undefined4 *)(iVar4 + 0x14);
      uVar11 = *(undefined4 *)(iVar4 + 0x1c);
      uVar10 = *(undefined4 *)(iVar4 + 0x20);
      if (param_6 == 2) {
        param_6 = *(int *)(iVar4 + 0x10);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(iVar4 + 0xc);
      }
    }
    puVar5 = (undefined4 *)FUN_10156160(0x108);
    if (puVar5 != (undefined4 *)0x0) {
      if (param_5 < 4) {
        iVar4 = *(int *)(&DAT_10187718 + param_5 * 4);
      }
      else {
        iVar4 = 0;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      *puVar5 = &PTR_D3DPERF_GetStatus_native_101847cc;
      puVar5[1] = param_1;
      *(undefined8 *)(puVar5 + 2) = 0;
      puVar5[4] = uVar2;
      puVar7 = puVar5 + 0xe;
      *(undefined8 *)(puVar5 + 0xc) = 0;
      puVar5[5] = param_3;
      puVar5[6] = param_4;
      puVar5[7] = iVar4;
      *(undefined8 *)(puVar5 + 8) = 0x100000000;
      puVar5[10] = 0;
      *(undefined2 *)(puVar5 + 0xf) = 0;
      *puVar7 = 0;
      puVar5[0xb] = puVar5[8];
      if (iVar4 - 0x27U < 3) {
        puVar5[0xc] = 8;
      }
      FUN_100e3b18(&uStack_54,param_1,iVar4);
      *puVar7 = uStack_54;
      *puVar5 = &PTR_D3DPERF_GetStatus_native_1018451c;
      piVar1 = (int *)(param_1 + 0x1cf20);
      iVar4 = *piVar1;
      puVar5[0x10] = iVar4;
      iVar3 = *piVar1;
      puVar5[0x12] = iVar3;
      puVar5[0x13] = extraout_w14;
      puVar5[0x14] = iVar3 + extraout_w14 * 0x1700 + 0x6c0;
      *(undefined8 *)(puVar5 + 0x15) = 0;
      *(undefined8 *)(puVar5 + 0x17) = 0xffffffff00000000;
      *(undefined8 *)(puVar5 + 0x19) = 0xffffffffffffffff;
      *(undefined8 *)(puVar5 + 0x1b) = 0xffffffffffffffff;
      *(undefined2 *)(puVar5 + 0x20) = 0;
      puVar5[0x1f] = 0;
      *(undefined8 *)(puVar5 + 0x1d) = 0;
      iVar3 = *piVar1;
      puVar5[0x21] = iVar3;
      puVar5[0x22] = extraout_w14;
      puVar5[0x23] = iVar3 + extraout_w14 * 0x1700 + 0x6c0;
      *(undefined8 *)(puVar5 + 0x24) = 0;
      *(undefined8 *)(puVar5 + 0x26) = 0xffffffff00000000;
      *(undefined8 *)(puVar5 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)(puVar5 + 0x2a) = 0xffffffffffffffff;
      *(undefined2 *)(puVar5 + 0x2f) = 0;
      puVar5[0x2e] = 0;
      *(undefined8 *)(puVar5 + 0x2c) = 0;
      puVar5[0x11] = iVar4 + extraout_w14 * 0x1700 + 0x6c0;
      *puVar5 = &PTR_D3DPERF_SetMarker_native_101845b8;
      puVar5[0x30] = &PTR_FUN_1018457c;
      puVar5[0x32] = extraout_w15;
      puVar5[0x33] = param_1;
      puVar5[0x34] = uVar9;
      puVar5[0x35] = uVar8;
      puVar5[0x36] = uVar11;
      puVar5[0x37] = uVar10;
      puVar5[0x38] = local_50;
      *(undefined8 *)(puVar5 + 0x39) = 0;
      puVar5[0x3b] = param_3;
      puVar5[0x3c] = param_4;
      puVar5[0x3d] = uStack_4c;
      puVar5[0x3e] = param_9;
      if (param_5 < 4) {
        uVar8 = *(undefined4 *)(&DAT_10187708 + param_5 * 4);
      }
      else {
        uVar8 = 0;
      }
      puVar5[0x31] = 0;
      puVar5[0x3f] = uVar8;
      puVar5[0x40] = (uint)(param_7 == 1);
      uVar8 = 2;
      if (param_6 == 1) {
        uVar8 = 3;
      }
      puVar5[0x41] = uVar8;
      uVar6 = FUN_100d7c20(puVar5,param_11);
      if ((uVar6 & 1) != 0) {
        if (puVar5 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        return puVar5 + 0x30;
      }
      FUN_100d7b00(puVar5);
      FUN_10156200(puVar5,0x108);
    }
  }
  return (undefined4 *)0x0;
}

