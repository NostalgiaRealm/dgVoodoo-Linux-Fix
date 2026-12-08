/*
 * FUN_1009abff at 1009abff
 * undefined4 __stdcall FUN_1009abff(int param_1, undefined4 * param_2)
 * Address ranges: 1009abff-1009ac61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009abff(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_2;
  uVar2 = 0x8876086c;
  if (param_2 != (undefined4 *)0x0) {
    FUN_10003f34((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    if (*(int *)(param_1 + -0x668c) == 0) {
      *puVar1 = 0;
      uVar2 = 0x88760866;
    }
    else {
      uVar2 = FUN_1009d30c(*(int *)(param_1 + -0x668c) + 0x5c,0x100d2370,puVar1);
    }
    FUN_10003f7d((char *)((int)&param_2 + 3));
  }
  return uVar2;
}

