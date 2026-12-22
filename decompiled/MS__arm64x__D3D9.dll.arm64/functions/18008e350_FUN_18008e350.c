/*
 * FUN_18008e350 at 18008e350
 * undefined FUN_18008e350(void)
 * Address ranges: 18008e350-18008e5a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18008e350(longlong param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
             int param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 extraout_w15;
  undefined4 local_50 [4];
  
  puVar4 = (undefined8 *)FUN_1800ffaf8(0x198);
  if (puVar4 != (undefined8 *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x68);
    uVar5 = (ulonglong)uVar1;
    iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0x7c);
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(uint *)(puVar4 + 4) = uVar1;
    *(undefined4 *)((longlong)puVar4 + 0x24) = param_2;
    *(undefined4 *)(puVar4 + 5) = param_3;
    *(int *)((longlong)puVar4 + 0x2c) = param_4;
    *(uint *)(puVar4 + 8) = param_7;
    *(int *)((longlong)puVar4 + 0x44) = param_6;
    *(undefined4 *)(puVar4 + 9) = 0;
    *(bool *)((longlong)puVar4 + 0x4c) = iVar2 != 2;
    *(undefined1 *)((longlong)puVar4 + 0x4d) = 0;
    iVar2 = param_5;
    if ((param_7 & 4) != 0) {
      iVar2 = 1;
    }
    *puVar4 = &PTR_D3DPERF_GetStatus_18022f4b0;
    puVar4[1] = param_1;
    uVar6 = 1;
    if (param_6 == 2 || param_6 == 5) {
      uVar6 = 6;
    }
    *(int *)(puVar4 + 6) = iVar2;
    *(undefined4 *)((longlong)puVar4 + 0x34) = uVar6;
    if ((param_7 & 4) == 0) {
      param_5 = 0;
    }
    *(int *)(puVar4 + 7) = param_5;
    if ((param_5 == 0) || (10 < param_4 - 0x15U)) {
      uVar6 = *(undefined4 *)(puVar4 + 6);
    }
    else {
      uVar6 = *(undefined4 *)(puVar4 + 7);
    }
    *(undefined4 *)((longlong)puVar4 + 0x3c) = uVar6;
    if (param_4 - 0x27U < 3) {
      *(uint *)(puVar4 + 8) = *(uint *)(puVar4 + 8) | 8;
    }
    FUN_1800a48a0(local_50,puVar4[1],param_4);
    *(undefined4 *)(puVar4 + 9) = local_50[0];
    *puVar4 = &PTR_D3DPERF_GetStatus_18022ef38;
    lVar8 = *(longlong *)(param_1 + 0x1cf60);
    puVar4[10] = lVar8;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    *(undefined8 *)((longlong)puVar4 + 0x8c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x94) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x7c) = 0;
    *(undefined8 *)((longlong)puVar4 + 0x84) = 0;
    *(int *)(puVar4 + 0xd) = (int)uVar5;
    puVar4[0xc] = lVar7;
    *(undefined2 *)((longlong)puVar4 + 0xac) = 0;
    *(ulonglong *)((longlong)puVar4 + 0x6c) = lVar7 + (uVar5 & 0xffffffff) * 0x1b00 + 0x900;
    *(undefined8 *)((longlong)puVar4 + 0x74) = 0;
    *(undefined8 *)((longlong)puVar4 + 0x9c) = 0xffffffff;
    *(undefined8 *)((longlong)puVar4 + 0xa4) = 0;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    *(undefined8 *)((longlong)puVar4 + 0xec) = 0xffffffff;
    *(undefined8 *)((longlong)puVar4 + 0xf4) = 0;
    *(undefined8 *)((longlong)puVar4 + 0xdc) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0xe4) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0xcc) = 0;
    *(undefined8 *)((longlong)puVar4 + 0xd4) = 0;
    puVar4[0x16] = lVar7;
    *(int *)(puVar4 + 0x17) = (int)uVar5;
    *(undefined2 *)((longlong)puVar4 + 0xfc) = 0;
    *(ulonglong *)((longlong)puVar4 + 0xbc) = lVar7 + (uVar5 & 0xffffffff) * 0x1b00 + 0x900;
    *(undefined8 *)((longlong)puVar4 + 0xc4) = 0;
    puVar4[0xb] = lVar8 + (uVar5 & 0xffffffff) * 0x1b00 + 0x900;
    puVar4[0x23] = 0;
    puVar4[0x22] = 0;
    puVar4[0x25] = 0;
    puVar4[0x24] = 0;
    *puVar4 = &PTR_FUN_18022eb68;
    puVar4[0x20] = &PTR_FUN_18022eca8;
    *(undefined2 *)((longlong)puVar4 + 0x18c) = 0;
    puVar4[0x28] = puVar4[10];
    *(undefined1 *)((longlong)puVar4 + 0x192) = 0;
    *(uint *)(puVar4 + 0x29) = *(uint *)(puVar4 + 4);
    puVar4[0x26] = param_1;
    puVar4[0x27] = 0;
    *(undefined4 *)(puVar4 + 0x21) = extraout_w15;
    *(ulonglong *)((longlong)puVar4 + 0x14c) =
         puVar4[10] + (ulonglong)*(uint *)(puVar4 + 4) * 0x1b00 + 0x900;
    *(undefined8 *)((longlong)puVar4 + 0x154) = 0;
    *(undefined8 *)((longlong)puVar4 + 0x15c) = 0;
    *(undefined8 *)((longlong)puVar4 + 0x164) = 0;
    *(undefined8 *)((longlong)puVar4 + 0x16c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x174) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x17c) = 0xffffffff;
    *(undefined8 *)((longlong)puVar4 + 0x184) = 0;
    *(undefined2 *)(puVar4 + 0x32) = 0x100;
    cVar3 = FUN_1800964a0(puVar4);
    if (cVar3 != '\0') {
      return puVar4 + 0x20;
    }
    (**(code **)puVar4[0x20])(puVar4 + 0x20,1);
  }
  return (undefined8 *)0x0;
}

