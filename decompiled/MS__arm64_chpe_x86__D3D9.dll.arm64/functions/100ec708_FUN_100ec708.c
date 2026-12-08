/*
 * FUN_100ec708 at 100ec708
 * undefined FUN_100ec708(void)
 * Address ranges: 100ec708-100ec7e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ec708(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (((*(uint *)(*(int *)(param_1 + 0x5c) + 0xdd0) >> 2 & 1) == 0) &&
     (*(int *)(DAT_10176b54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    if (iVar2 == 0) {
      FUN_10007280(0);
    }
  }
  FUN_1003f450(param_1,0,0);
  FUN_10132740(*(undefined4 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 100) = 0;
  FUN_100ec6d0(param_1);
  FUN_101326d0(param_1,0xa0);
  if (bVar1) {
    (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
  }
  else {
    *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
  }
  return;
}

