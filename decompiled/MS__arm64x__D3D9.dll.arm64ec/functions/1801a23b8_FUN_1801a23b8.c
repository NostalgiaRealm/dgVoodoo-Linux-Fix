/*
 * FUN_1801a23b8 at 1801a23b8
 * undefined FUN_1801a23b8(void)
 * Address ranges: 1801a23b8-1801a262b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1801a23b8(longlong param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
             int param_6,uint param_7)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  uint extraout_w10;
  code *extraout_x11;
  undefined4 local_50 [4];
  
  local_50[0] = param_2;
  puVar3 = (undefined8 *)FUN_18021c090(0x198);
  if (puVar3 != (undefined8 *)0x0) {
    uVar4 = 1;
    uVar5 = *(undefined4 *)(param_1 + 0x68);
    iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 0x7c);
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined4 *)(puVar3 + 5) = param_3;
    *(int *)((longlong)puVar3 + 0x2c) = param_4;
    *(undefined4 *)(puVar3 + 4) = uVar5;
    *(undefined4 *)((longlong)puVar3 + 0x24) = local_50[0];
    *(uint *)(puVar3 + 8) = param_7;
    *(int *)((longlong)puVar3 + 0x44) = param_6;
    *(undefined4 *)(puVar3 + 9) = 0;
    *(bool *)((longlong)puVar3 + 0x4c) = iVar1 != 2;
    *(undefined1 *)((longlong)puVar3 + 0x4d) = 0;
    iVar1 = param_5;
    if ((param_7 & 4) != 0) {
      iVar1 = 1;
    }
    *puVar3 = &PTR_D3DPERF_GetStatus_native_180227158;
    puVar3[1] = param_1;
    uVar5 = 1;
    if (param_6 == 2 || param_6 == 5) {
      uVar5 = 6;
    }
    *(int *)(puVar3 + 6) = iVar1;
    *(undefined4 *)((longlong)puVar3 + 0x34) = uVar5;
    if ((param_7 & 4) == 0) {
      param_5 = 0;
    }
    *(int *)(puVar3 + 7) = param_5;
    if ((param_5 == 0) || (10 < param_4 - 0x15U)) {
      uVar5 = *(undefined4 *)(puVar3 + 6);
    }
    else {
      uVar5 = *(undefined4 *)(puVar3 + 7);
    }
    *(undefined4 *)((longlong)puVar3 + 0x3c) = uVar5;
    if (param_4 - 0x27U < 3) {
      *(uint *)(puVar3 + 8) = *(uint *)(puVar3 + 8) | 8;
    }
    FUN_1801baa68(local_50,puVar3[1],param_4);
    *(undefined4 *)(puVar3 + 9) = local_50[0];
    *puVar3 = &PTR_D3DPERF_GetStatus_native_180226498;
    lVar6 = *(longlong *)(param_1 + 0x1cf60);
    puVar3[10] = lVar6;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    *(uint *)(puVar3 + 0xd) = extraout_w10;
    *(undefined8 *)((longlong)puVar3 + 0x8c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar3 + 0x94) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar3 + 0x7c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x84) = 0;
    puVar3[0xc] = lVar7;
    *(undefined2 *)((longlong)puVar3 + 0xac) = 0;
    *(ulonglong *)((longlong)puVar3 + 0x6c) = lVar7 + (ulonglong)extraout_w10 * 0x1b00 + 0x900;
    *(undefined8 *)((longlong)puVar3 + 0x74) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x9c) = 0xffffffff;
    *(undefined8 *)((longlong)puVar3 + 0xa4) = 0;
    lVar7 = *(longlong *)(param_1 + 0x1cf60);
    *(uint *)(puVar3 + 0x17) = extraout_w10;
    *(undefined8 *)((longlong)puVar3 + 0xec) = 0xffffffff;
    *(undefined8 *)((longlong)puVar3 + 0xf4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xdc) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar3 + 0xe4) = 0xffffffffffffffff;
    puVar3[0x16] = lVar7;
    *(undefined8 *)((longlong)puVar3 + 0xcc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xd4) = 0;
    *(undefined2 *)((longlong)puVar3 + 0xfc) = 0;
    *(ulonglong *)((longlong)puVar3 + 0xbc) = lVar7 + (ulonglong)extraout_w10 * 0x1b00 + 0x900;
    *(undefined8 *)((longlong)puVar3 + 0xc4) = 0;
    puVar3[0xb] = lVar6 + (ulonglong)extraout_w10 * 0x1b00 + 0x900;
    puVar3[0x23] = 0;
    puVar3[0x22] = 0;
    puVar3[0x25] = 0;
    puVar3[0x24] = 0;
    *puVar3 = &PTR_FUN_1802260c8;
    puVar3[0x20] = &PTR_FUN_180226208;
    *(undefined2 *)((longlong)puVar3 + 0x18c) = 0;
    puVar3[0x28] = puVar3[10];
    *(undefined1 *)((longlong)puVar3 + 0x192) = 0;
    *(uint *)(puVar3 + 0x29) = *(uint *)(puVar3 + 4);
    puVar3[0x26] = param_1;
    puVar3[0x27] = 0;
    *(undefined4 *)(puVar3 + 0x21) = uVar4;
    *(ulonglong *)((longlong)puVar3 + 0x14c) =
         puVar3[10] + (ulonglong)*(uint *)(puVar3 + 4) * 0x1b00 + 0x900;
    *(undefined8 *)((longlong)puVar3 + 0x154) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x15c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x164) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x16c) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar3 + 0x174) = 0xffffffffffffffff;
    *(undefined8 *)((longlong)puVar3 + 0x17c) = 0xffffffff;
    *(undefined8 *)((longlong)puVar3 + 0x184) = 0;
    *(undefined2 *)(puVar3 + 0x32) = 0x100;
    cVar2 = FUN_1801aae70(puVar3);
    if (cVar2 != '\0') {
      return puVar3 + 0x20;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(puVar3 + 0x20,1);
  }
  return (undefined8 *)0x0;
}

