/*
 * FUN_1000f210 at 1000f210
 * undefined FUN_1000f210(void)
 * Address ranges: 1000f210-1000f59b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1000f210(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  puVar4 = (undefined4 *)FUN_1009ec20(0x184);
  if (puVar4 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x34);
    FUN_10038580(puVar4,param_1,iVar1,param_4,param_5,param_7,param_8,param_9,param_11);
    *puVar4 = &PTR_FUN_100bfe34;
    iVar2 = *(int *)(param_1 + 0xcf20);
    puVar4[0x10] = iVar2;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar4[0x12] = iVar3;
    puVar4[0x13] = iVar1;
    puVar4[0x14] = iVar3 + iVar1 * 0x1510 + 0x510;
    *(undefined8 *)(puVar4 + 0x15) = 0;
    *(undefined8 *)(puVar4 + 0x17) = 0;
    puVar4[0x19] = 0;
    iVar3 = *(int *)(param_1 + 0xcf20);
    puVar4[0x1a] = iVar3;
    puVar4[0x1b] = iVar1;
    puVar4[0x1c] = iVar3 + iVar1 * 0x1510 + 0x510;
    *(undefined8 *)(puVar4 + 0x1d) = 0;
    *(undefined8 *)(puVar4 + 0x1f) = 0;
    puVar4[0x21] = 0;
    puVar4[0x11] = iVar2 + iVar1 * 0x1510 + 0x510;
    puVar4[0x23] = 1;
    *(undefined8 *)(puVar4 + 0x24) = 0;
    puVar4[0x26] = 0;
    *(undefined8 *)(puVar4 + 0x27) = 0;
    puVar4[0x29] = 0;
    *puVar4 = &PTR_FUN_100bfcc8;
    puVar4[0x22] = &PTR_FUN_100bfc74;
    puVar4[0x2a] = param_1;
    iVar1 = puVar4[4];
    iVar2 = *(int *)(param_1 + 0xcf20);
    puVar4[0x2b] = iVar2;
    puVar4[0x2c] = iVar1;
    puVar4[0x2d] = iVar2 + iVar1 * 0x1510 + 0x510;
    *(undefined8 *)(puVar4 + 0x2e) = 0;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    puVar4[0x32] = 0;
    *(undefined8 *)(puVar4 + 0x33) = 0;
    puVar4[0x35] = 0;
    puVar4[0x36] = 0x100;
    *puVar4 = &PTR_FUN_100bfd58;
    puVar4[0x22] = &PTR_FUN_100bfde0;
    puVar4[0x37] = param_2;
    puVar4[0x38] = param_3;
    puVar4[0x39] = param_6;
    iVar2 = puVar4[0x10];
    puVar4[0x3a] = iVar2;
    iVar3 = puVar4[4];
    puVar4[0x3b] = iVar3;
    iVar1 = iVar2 + iVar3 * 0x1510 + 0x510;
    puVar4[0x3c] = iVar1;
    *(undefined8 *)(puVar4 + 0x3d) = 0;
    *(undefined8 *)(puVar4 + 0x3f) = 0;
    puVar4[0x41] = 0;
    puVar4[0x42] = iVar2;
    puVar4[0x43] = iVar3;
    puVar4[0x44] = iVar1;
    *(undefined8 *)(puVar4 + 0x45) = 0;
    *(undefined8 *)(puVar4 + 0x47) = 0;
    puVar4[0x49] = 0;
    puVar4[0x4a] = iVar2;
    puVar4[0x4b] = iVar3;
    puVar4[0x4c] = iVar1;
    *(undefined8 *)(puVar4 + 0x4d) = 0;
    *(undefined8 *)(puVar4 + 0x4f) = 0;
    puVar4[0x51] = 0;
    puVar4[0x52] = (float)param_2 / (float)param_4;
    puVar4[0x53] = (float)param_3 / (float)param_5;
    *(bool *)(puVar4 + 0x54) = (uint)puVar4[7] < 0xe;
    *(undefined2 *)((int)puVar4 + 0x151) = 0;
    *(undefined8 *)(puVar4 + 0x55) = 0;
    puVar4[0x57] = 0;
    *(undefined8 *)(puVar4 + 0x58) = 0;
    puVar4[0x5a] = 0;
    *(undefined8 *)(puVar4 + 0x5b) = 0;
    puVar4[0x5d] = 0;
    *(undefined8 *)(puVar4 + 0x5e) = 0;
    puVar4[0x60] = 0;
    puVar4[0x23] = 2;
    uVar5 = FUN_100143e0(puVar4);
    if ((uVar5 & 1) != 0) {
      if (puVar4 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      return puVar4 + 0x22;
    }
    FUN_10016150(puVar4);
    FUN_1009ecc0(puVar4,0x184);
  }
  return (undefined4 *)0x0;
}

