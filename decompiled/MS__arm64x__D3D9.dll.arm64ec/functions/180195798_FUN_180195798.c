/*
 * FUN_180195798 at 180195798
 * undefined FUN_180195798(void)
 * Address ranges: 180195798-1801959d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180195798(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,int param_5,
             int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined8 param_10)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  uint extraout_w10;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  longlong local_48;
  
  if (param_2 != 0) {
    local_54 = param_4;
    local_50 = param_8;
    local_48 = param_2;
    lVar2 = FUN_1801b8bc8();
    if (lVar2 == 0) {
      local_60 = 0;
      local_5c = 1;
      uVar9 = 1;
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(lVar2 + 0x1c);
      local_60 = *(undefined4 *)(lVar2 + 0x20);
      local_5c = *(undefined4 *)(lVar2 + 0x24);
      uVar9 = *(undefined4 *)(lVar2 + 0x28);
      if (param_6 == 2) {
        param_6 = *(int *)(lVar2 + 0x18);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(lVar2 + 0x14);
      }
    }
    puVar3 = (undefined8 *)FUN_18021c090(0x140);
    if (puVar3 != (undefined8 *)0x0) {
      uVar6 = *(undefined8 *)(param_1 + 8);
      if (param_5 < 4) {
        iVar5 = *(int *)(&DAT_180226a98 + (longlong)param_5 * 4);
      }
      else {
        iVar5 = 0;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      *puVar3 = &PTR_D3DPERF_GetStatus_native_180227158;
      puVar3[1] = param_1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[8] = 0;
      *(undefined4 *)(puVar3 + 9) = 0;
      *(undefined4 *)(puVar3 + 4) = uVar1;
      *(undefined4 *)((longlong)puVar3 + 0x24) = param_3;
      puVar3[6] = 0x100000000;
      puVar3[7] = 0;
      *(undefined4 *)(puVar3 + 5) = local_54;
      *(int *)((longlong)puVar3 + 0x2c) = iVar5;
      *(undefined2 *)((longlong)puVar3 + 0x4c) = 0;
      if (iVar5 - 0x27U < 3) {
        *(undefined4 *)(puVar3 + 8) = 8;
      }
      FUN_1801baa68(&local_54,param_1);
      *(undefined4 *)(puVar3 + 9) = local_54;
      *puVar3 = &PTR_D3DPERF_GetStatus_native_180225bf8;
      lVar8 = *(longlong *)(param_1 + 0x1cf60);
      puVar3[10] = lVar8;
      lVar2 = *(longlong *)(param_1 + 0x1cf60);
      *(uint *)(puVar3 + 0xd) = extraout_w10;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0xc] = lVar2;
      puVar3[0xe] = lVar2 + (ulonglong)extraout_w10 * 0x18c0 + 0x6b0;
      puVar3[0xf] = 0;
      lVar2 = *(longlong *)(param_1 + 0x1cf60);
      *(uint *)(puVar3 + 0x15) = extraout_w10;
      puVar3[0x18] = 0;
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x14] = lVar2;
      puVar3[0x1e] = uVar6;
      puVar3[0x1f] = param_1;
      puVar3[0x22] = local_48;
      puVar3[0x23] = 0;
      puVar3[0x24] = 0;
      puVar3[0x16] = lVar2 + (ulonglong)extraout_w10 * 0x18c0 + 0x6b0;
      puVar3[0x17] = 0;
      puVar3[0xb] = lVar8 + (ulonglong)extraout_w10 * 0x18c0 + 0x6b0;
      *puVar3 = &PTR_D3DPERF_SetMarker_native_180225d38;
      puVar3[0x1c] = &PTR_FUN_180225cc0;
      *(undefined4 *)(puVar3 + 0x20) = uVar7;
      *(undefined4 *)((longlong)puVar3 + 0x104) = local_60;
      *(undefined4 *)(puVar3 + 0x21) = local_5c;
      *(undefined4 *)((longlong)puVar3 + 0x10c) = uVar9;
      *(undefined4 *)(puVar3 + 0x25) = local_50;
      *(undefined4 *)((longlong)puVar3 + 300) = param_9;
      if (param_5 < 4) {
        uVar7 = *(undefined4 *)(&DAT_180226a80 + (longlong)param_5 * 4);
      }
      else {
        uVar7 = 0;
      }
      *(undefined4 *)(puVar3 + 0x1d) = 0;
      *(undefined4 *)(puVar3 + 0x26) = uVar7;
      *(uint *)((longlong)puVar3 + 0x134) = (uint)(param_7 == 1);
      uVar7 = 2;
      if (param_6 == 1) {
        uVar7 = 3;
      }
      *(undefined4 *)(puVar3 + 0x27) = uVar7;
      uVar4 = FUN_18019e618(puVar3,param_10);
      if ((uVar4 & 1) != 0) {
        return puVar3 + 0x1c;
      }
      FUN_18019e530(puVar3);
      FUN_18021c0c0(puVar3,0x140);
    }
  }
  return (undefined8 *)0x0;
}

