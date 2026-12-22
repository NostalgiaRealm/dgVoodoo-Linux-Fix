/*
 * FUN_1009ef56 at 1009ef56
 * undefined4 __stdcall FUN_1009ef56(int param_1)
 * Address ranges: 1009ef56-1009ef9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009ef56(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    FUN_10003eef((void *)((int)&param_1 + 3),
                 (byte)(*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2) & 1);
    uVar2 = FUN_100155c3(iVar1 + -0x90);
    FUN_10003f38((char *)((int)&param_1 + 3));
  }
  return uVar2;
}

