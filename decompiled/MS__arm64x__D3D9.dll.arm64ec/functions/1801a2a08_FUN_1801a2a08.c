/*
 * FUN_1801a2a08 at 1801a2a08
 * undefined FUN_1801a2a08(void)
 * Address ranges: 1801a2a08-1801a2c67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1801a2a08(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,int param_5,
             int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined8 param_10)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint extraout_w10;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  longlong local_48;
  
  if (param_2 != 0) {
    local_4c = param_8;
    local_48 = param_2;
    lVar1 = FUN_1801b8bc8();
    if (lVar1 == 0) {
      local_60 = 0;
      uStack_5c = 0;
      local_58 = 1;
      uStack_54 = 1;
    }
    else {
      local_60 = *(undefined4 *)(lVar1 + 0x1c);
      uStack_5c = *(undefined4 *)(lVar1 + 0x20);
      local_58 = *(undefined4 *)(lVar1 + 0x24);
      uStack_54 = *(undefined4 *)(lVar1 + 0x28);
      if (param_6 == 2) {
        param_6 = *(int *)(lVar1 + 0x18);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(lVar1 + 0x14);
      }
    }
    puVar2 = (undefined8 *)FUN_18021c090(0x168);
    if (puVar2 != (undefined8 *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      if (param_5 < 4) {
        iVar4 = *(int *)(&DAT_180226a98 + (longlong)param_5 * 4);
      }
      else {
        iVar4 = 0;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x68);
      *puVar2 = &PTR_D3DPERF_GetStatus_native_180227158;
      puVar2[1] = param_1;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[6] = 0x100000000;
      puVar2[7] = 0;
      *(undefined4 *)(puVar2 + 4) = uVar6;
      *(undefined4 *)((longlong)puVar2 + 0x24) = param_3;
      *(undefined4 *)(puVar2 + 5) = param_4;
      *(int *)((longlong)puVar2 + 0x2c) = iVar4;
      puVar2[8] = 0;
      *(undefined4 *)(puVar2 + 9) = 0;
      *(undefined2 *)((longlong)puVar2 + 0x4c) = 0;
      if (iVar4 - 0x27U < 3) {
        *(undefined4 *)(puVar2 + 8) = 8;
      }
      FUN_1801baa68(&local_50,param_1);
      *(undefined4 *)(puVar2 + 9) = local_50;
      *puVar2 = &PTR_D3DPERF_GetStatus_native_180226498;
      lVar1 = *(longlong *)(param_1 + 0x1cf60);
      puVar2[10] = lVar1;
      lVar7 = *(longlong *)(param_1 + 0x1cf60);
      *(uint *)(puVar2 + 0xd) = extraout_w10;
      *(undefined8 *)((longlong)puVar2 + 0x9c) = 0xffffffff;
      *(undefined8 *)((longlong)puVar2 + 0xa4) = 0;
      *(undefined8 *)((longlong)puVar2 + 0x7c) = 0;
      *(undefined8 *)((longlong)puVar2 + 0x84) = 0;
      puVar2[0xc] = lVar7;
      *(undefined8 *)((longlong)puVar2 + 0x8c) = 0xffffffffffffffff;
      *(undefined8 *)((longlong)puVar2 + 0x94) = 0xffffffffffffffff;
      *(undefined2 *)((longlong)puVar2 + 0xac) = 0;
      *(ulonglong *)((longlong)puVar2 + 0x6c) = lVar7 + (ulonglong)extraout_w10 * 0x1b00 + 0x900;
      *(undefined8 *)((longlong)puVar2 + 0x74) = 0;
      lVar7 = *(longlong *)(param_1 + 0x1cf60);
      *(uint *)(puVar2 + 0x17) = extraout_w10;
      *(undefined8 *)((longlong)puVar2 + 0xec) = 0xffffffff;
      *(undefined8 *)((longlong)puVar2 + 0xf4) = 0;
      *(undefined8 *)((longlong)puVar2 + 0xcc) = 0;
      *(undefined8 *)((longlong)puVar2 + 0xd4) = 0;
      puVar2[0x16] = lVar7;
      *(undefined8 *)((longlong)puVar2 + 0xdc) = 0xffffffffffffffff;
      *(undefined8 *)((longlong)puVar2 + 0xe4) = 0xffffffffffffffff;
      *(undefined2 *)((longlong)puVar2 + 0xfc) = 0;
      puVar2[0x22] = uVar5;
      puVar2[0x23] = param_1;
      *(ulonglong *)((longlong)puVar2 + 0xbc) = lVar7 + (ulonglong)extraout_w10 * 0x1b00 + 0x900;
      *(undefined8 *)((longlong)puVar2 + 0xc4) = 0;
      puVar2[0x26] = local_48;
      puVar2[0x27] = 0;
      puVar2[0x28] = 0;
      *(undefined4 *)(puVar2 + 0x29) = param_3;
      *(undefined4 *)((longlong)puVar2 + 0x14c) = param_4;
      puVar2[0xb] = lVar1 + (ulonglong)extraout_w10 * 0x1b00 + 0x900;
      *puVar2 = &PTR_D3DPERF_SetMarker_native_1802265d0;
      puVar2[0x20] = &PTR_FUN_180226558;
      *(undefined4 *)(puVar2 + 0x24) = local_60;
      *(undefined4 *)((longlong)puVar2 + 0x124) = uStack_5c;
      *(undefined4 *)(puVar2 + 0x25) = local_58;
      *(undefined4 *)((longlong)puVar2 + 300) = uStack_54;
      *(undefined4 *)(puVar2 + 0x2a) = local_4c;
      *(undefined4 *)((longlong)puVar2 + 0x154) = param_9;
      if (param_5 < 4) {
        uVar6 = *(undefined4 *)(&DAT_180226a80 + (longlong)param_5 * 4);
      }
      else {
        uVar6 = 0;
      }
      *(undefined4 *)(puVar2 + 0x21) = 0;
      *(undefined4 *)(puVar2 + 0x2b) = uVar6;
      *(uint *)((longlong)puVar2 + 0x15c) = (uint)(param_7 == 1);
      uVar6 = 2;
      if (param_6 == 1) {
        uVar6 = 3;
      }
      *(undefined4 *)(puVar2 + 0x2c) = uVar6;
      uVar3 = FUN_1801b0198(puVar2,param_10);
      if ((uVar3 & 1) != 0) {
        return puVar2 + 0x20;
      }
      FUN_1801b00c0(puVar2);
      FUN_18021c0c0(puVar2,0x168);
    }
  }
  return (undefined8 *)0x0;
}

