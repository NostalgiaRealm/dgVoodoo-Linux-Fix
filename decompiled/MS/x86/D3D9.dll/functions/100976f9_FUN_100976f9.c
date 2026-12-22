/*
 * FUN_100976f9 at 100976f9
 * undefined4 __stdcall FUN_100976f9(int param_1, int param_2)
 * Address ranges: 100976f9-10097774
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100976f9(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_10003eef((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  if (*(char *)(param_1 + -0x62f0) == '\0') {
    FUN_100961d1((void *)(param_1 + -0x66b4),iVar2);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4);
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      UNLOCK();
    }
    if (*(undefined4 **)(iVar1 + 0x4f9c) != (undefined4 *)0x0) {
      FUN_1009e884(*(undefined4 **)(iVar1 + 0x4f9c));
    }
    *(undefined1 *)(iVar1 + 0xac20) = 1;
    *(int *)(iVar1 + 0x4f9c) = iVar2;
  }
  FUN_10003f38((char *)((int)&param_2 + 3));
  return 0;
}

