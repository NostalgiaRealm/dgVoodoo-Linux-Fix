/*
 * FUN_100c0938 at 100c0938
 * undefined FUN_100c0938(void)
 * Address ranges: 100c0938-100c0a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c0938(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (((*(uint *)(*(int *)(param_1 + 0x5c) + 0xb0c) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1013d014 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
    if (iVar2 == 0) {
      FUN_100065f0(0);
    }
  }
  FUN_100355e0(param_1,0,0);
  FUN_100fed00(*(undefined4 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 100) = 0;
  FUN_100c0900(param_1);
  FUN_100fec90(param_1,0xa4);
  if (bVar1) {
    (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
  }
  else {
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 0;
  }
  return;
}

