/*
 * FUN_18008e940 at 18008e940
 * undefined FUN_18008e940(void)
 * Address ranges: 18008e940-18008eb9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18008e940(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,int param_5,
             int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined8 param_10)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  uint extraout_w15;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  longlong local_60;
  
  if (param_2 != 0) {
    local_68 = param_8;
    local_60 = param_2;
    lVar2 = func_0x0001801b8bc8();
    if (lVar2 == 0) {
      local_70 = 0;
      uVar11 = 1;
      uVar10 = 1;
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(lVar2 + 0x1c);
      local_70 = *(undefined4 *)(lVar2 + 0x20);
      uVar11 = *(undefined4 *)(lVar2 + 0x24);
      uVar10 = *(undefined4 *)(lVar2 + 0x28);
      if (param_6 == 2) {
        param_6 = *(int *)(lVar2 + 0x18);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(lVar2 + 0x14);
      }
    }
    puVar3 = (undefined8 *)FUN_1800ffaf8(0x168);
    if (puVar3 != (undefined8 *)0x0) {
      puVar6 = &DAT_18022a250;
      uVar7 = *(undefined8 *)(param_1 + 8);
      if (param_5 < 4) {
        iVar5 = *(int *)(&DAT_18022a260 + (longlong)param_5 * 4);
      }
      else {
        iVar5 = 0;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x68);
      *puVar3 = &PTR_D3DPERF_GetStatus_18022f4b0;
      puVar3[1] = param_1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[6] = 0x100000000;
      puVar3[7] = 0;
      *(undefined4 *)(puVar3 + 4) = uVar1;
      *(undefined4 *)((longlong)puVar3 + 0x24) = param_3;
      *(undefined4 *)(puVar3 + 5) = param_4;
      *(int *)((longlong)puVar3 + 0x2c) = iVar5;
      puVar3[8] = 0;
      *(undefined4 *)(puVar3 + 9) = 0;
      *(undefined2 *)((longlong)puVar3 + 0x4c) = 0;
      if (iVar5 - 0x27U < 3) {
        *(undefined4 *)(puVar3 + 8) = 8;
      }
      FUN_1800a48a0(&local_6c,param_1);
      *(undefined4 *)(puVar3 + 9) = local_6c;
      *puVar3 = &PTR_D3DPERF_GetStatus_18022ef38;
      lVar9 = *(longlong *)(param_1 + 0x1cf60);
      puVar3[10] = lVar9;
      lVar2 = *(longlong *)(param_1 + 0x1cf60);
      *(undefined8 *)((longlong)puVar3 + 0x9c) = 0xffffffff;
      *(undefined8 *)((longlong)puVar3 + 0xa4) = 0;
      *(uint *)(puVar3 + 0xd) = extraout_w15;
      *(undefined8 *)((longlong)puVar3 + 0x7c) = 0;
      *(undefined8 *)((longlong)puVar3 + 0x84) = 0;
      puVar3[0xc] = lVar2;
      *(undefined8 *)((longlong)puVar3 + 0x8c) = 0xffffffffffffffff;
      *(undefined8 *)((longlong)puVar3 + 0x94) = 0xffffffffffffffff;
      *(undefined2 *)((longlong)puVar3 + 0xac) = 0;
      *(ulonglong *)((longlong)puVar3 + 0x6c) = lVar2 + (ulonglong)extraout_w15 * 0x1b00 + 0x900;
      *(undefined8 *)((longlong)puVar3 + 0x74) = 0;
      lVar2 = *(longlong *)(param_1 + 0x1cf60);
      *(undefined8 *)((longlong)puVar3 + 0xec) = 0xffffffff;
      *(undefined8 *)((longlong)puVar3 + 0xf4) = 0;
      puVar3[0x22] = uVar7;
      puVar3[0x23] = param_1;
      *(uint *)(puVar3 + 0x17) = extraout_w15;
      puVar3[0x16] = lVar2;
      *(undefined8 *)((longlong)puVar3 + 0xcc) = 0;
      *(undefined8 *)((longlong)puVar3 + 0xd4) = 0;
      *(undefined8 *)((longlong)puVar3 + 0xdc) = 0xffffffffffffffff;
      *(undefined8 *)((longlong)puVar3 + 0xe4) = 0xffffffffffffffff;
      *(undefined2 *)((longlong)puVar3 + 0xfc) = 0;
      *(ulonglong *)((longlong)puVar3 + 0xbc) = lVar2 + (ulonglong)extraout_w15 * 0x1b00 + 0x900;
      *(undefined8 *)((longlong)puVar3 + 0xc4) = 0;
      *(undefined4 *)(puVar3 + 0x25) = uVar11;
      *(undefined4 *)((longlong)puVar3 + 300) = uVar10;
      puVar3[0x26] = local_60;
      puVar3[0x27] = 0;
      puVar3[0x28] = 0;
      puVar3[0xb] = lVar9 + (ulonglong)extraout_w15 * 0x1b00 + 0x900;
      *puVar3 = &PTR_D3DPERF_SetMarker_18022f070;
      *(undefined4 *)(puVar3 + 0x29) = param_3;
      *(undefined4 *)((longlong)puVar3 + 0x14c) = param_4;
      puVar3[0x20] = &PTR_FUN_18022eff8;
      *(undefined4 *)(puVar3 + 0x24) = uVar8;
      *(undefined4 *)((longlong)puVar3 + 0x124) = local_70;
      *(undefined4 *)(puVar3 + 0x2a) = local_68;
      *(undefined4 *)((longlong)puVar3 + 0x154) = param_9;
      if (param_5 < 4) {
        uVar8 = *(undefined4 *)(puVar6 + (longlong)param_5 * 4);
      }
      else {
        uVar8 = 0;
      }
      *(undefined4 *)(puVar3 + 0x21) = 0;
      *(undefined4 *)(puVar3 + 0x2b) = uVar8;
      *(uint *)((longlong)puVar3 + 0x15c) = (uint)(param_7 == 1);
      uVar8 = 2;
      if (param_6 == 1) {
        uVar8 = 3;
      }
      *(undefined4 *)(puVar3 + 0x2c) = uVar8;
      uVar4 = FUN_18009b2a8(puVar3,param_10);
      if ((uVar4 & 1) != 0) {
        return puVar3 + 0x20;
      }
      FUN_18009b220(puVar3);
      FUN_1800ffb38(puVar3,0x168);
    }
  }
  return (undefined8 *)0x0;
}

