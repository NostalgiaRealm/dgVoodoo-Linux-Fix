/*
 * FUN_100c6440 at 100c6440
 * undefined FUN_100c6440(void)
 * Address ranges: 100c6440-100c681f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100c6440(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined4 *)FUN_10156160(0x1f0);
  if (puVar5 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x34);
    FUN_100e3a08(puVar5,param_1,iVar2,param_4,param_5,param_7,param_8,param_9,param_11);
    *puVar5 = &PTR_D3DPERF_GetStatus_native_1018451c;
    piVar1 = (int *)(param_1 + 0x1cf20);
    iVar3 = *piVar1;
    puVar5[0x10] = iVar3;
    iVar4 = *piVar1;
    puVar5[0x12] = iVar4;
    puVar5[0x13] = iVar2;
    puVar5[0x14] = iVar4 + iVar2 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar5 + 0x15) = 0;
    *(undefined8 *)(puVar5 + 0x17) = 0xffffffff00000000;
    *(undefined8 *)(puVar5 + 0x19) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0x1b) = 0xffffffffffffffff;
    *(undefined2 *)(puVar5 + 0x20) = 0;
    puVar5[0x1f] = 0;
    *(undefined8 *)(puVar5 + 0x1d) = 0;
    iVar4 = *piVar1;
    puVar5[0x21] = iVar4;
    puVar5[0x22] = iVar2;
    puVar5[0x23] = iVar4 + iVar2 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar5 + 0x24) = 0;
    *(undefined8 *)(puVar5 + 0x26) = 0xffffffff00000000;
    *(undefined8 *)(puVar5 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0x2a) = 0xffffffffffffffff;
    *(undefined2 *)(puVar5 + 0x2f) = 0;
    puVar5[0x2e] = 0;
    *(undefined8 *)(puVar5 + 0x2c) = 0;
    puVar5[0x11] = iVar3 + iVar2 * 0x1700 + 0x6c0;
    *(undefined8 *)(puVar5 + 0x32) = 0;
    puVar5[0x34] = 0;
    *(undefined8 *)(puVar5 + 0x35) = 0;
    puVar5[0x37] = 0;
    iVar3 = puVar5[0x10];
    puVar5[0x38] = param_1;
    puVar5[0x3c] = iVar3;
    iVar4 = puVar5[4];
    puVar5[0x3d] = iVar4;
    iVar2 = iVar3 + iVar4 * 0x1700 + 0x6c0;
    puVar5[0x3e] = iVar2;
    *(undefined8 *)(puVar5 + 0x3f) = 0;
    *(undefined8 *)(puVar5 + 0x41) = 0xffffffff00000000;
    *(undefined8 *)(puVar5 + 0x43) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0x45) = 0xffffffffffffffff;
    *(undefined2 *)(puVar5 + 0x4a) = 0;
    puVar5[0x49] = 0;
    *(undefined8 *)(puVar5 + 0x47) = 0;
    *(undefined2 *)(puVar5 + 0x4b) = 0x100;
    *(undefined1 *)((int)puVar5 + 0x12e) = 0;
    *(undefined8 *)(puVar5 + 0x3a) = 0;
    *puVar5 = &PTR_FUN_10184428;
    puVar5[0x30] = &PTR_FUN_101844c8;
    puVar5[0x4c] = param_2;
    puVar5[0x4d] = param_3;
    puVar5[0x4e] = param_6;
    puVar5[0x4f] = iVar3;
    puVar5[0x50] = iVar4;
    puVar5[0x51] = iVar2;
    *(undefined8 *)(puVar5 + 0x52) = 0;
    *(undefined8 *)(puVar5 + 0x54) = 0xffffffff00000000;
    *(undefined8 *)(puVar5 + 0x56) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0x58) = 0xffffffffffffffff;
    *(undefined2 *)(puVar5 + 0x5d) = 0;
    puVar5[0x5c] = 0;
    *(undefined8 *)(puVar5 + 0x5a) = 0;
    puVar5[0x5e] = iVar3;
    puVar5[0x5f] = iVar4;
    puVar5[0x60] = iVar2;
    *(undefined8 *)(puVar5 + 0x61) = 0;
    *(undefined8 *)(puVar5 + 99) = 0xffffffff00000000;
    *(undefined8 *)(puVar5 + 0x65) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0x67) = 0xffffffffffffffff;
    *(undefined2 *)(puVar5 + 0x6c) = 0;
    puVar5[0x6b] = 0;
    *(undefined8 *)(puVar5 + 0x69) = 0;
    puVar5[0x6d] = (float)param_2 / (float)param_4;
    puVar5[0x6e] = (float)param_3 / (float)param_5;
    *(bool *)(puVar5 + 0x6f) = (uint)puVar5[7] < 0xe;
    *(undefined2 *)((int)puVar5 + 0x1bd) = 0;
    *(undefined8 *)(puVar5 + 0x70) = 0;
    puVar5[0x72] = 0;
    *(undefined8 *)(puVar5 + 0x73) = 0;
    puVar5[0x75] = 0;
    *(undefined8 *)(puVar5 + 0x76) = 0;
    puVar5[0x78] = 0;
    *(undefined8 *)(puVar5 + 0x79) = 0;
    puVar5[0x7b] = 0;
    puVar5[0x31] = 2;
    uVar6 = FUN_100d0c80(puVar5);
    if ((uVar6 & 1) != 0) {
      if (puVar5 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar5 + 0x30;
    }
    FUN_100d2ca0(puVar5);
    FUN_10156200(puVar5,0x1f0);
  }
  return (undefined4 *)0x0;
}

