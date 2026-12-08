/*
 * FUN_1009ef20 at 1009ef20
 * undefined4 __stdcall FUN_1009ef20(int param_1)
 * Address ranges: 1009ef20-1009ef69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009ef20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    FUN_10003f34((void *)((int)&param_1 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2) & 1);
    uVar2 = FUN_100153da(iVar1 + -0x90);
    FUN_10003f7d((char *)((int)&param_1 + 3));
  }
  return uVar2;
}

