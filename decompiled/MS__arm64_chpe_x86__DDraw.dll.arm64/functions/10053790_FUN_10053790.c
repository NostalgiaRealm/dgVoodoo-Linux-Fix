/*
 * FUN_10053790 at 10053790
 * undefined FUN_10053790(void)
 * Address ranges: 10053790-1005380f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10053790(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0x31545844) {
    return 8;
  }
  if (iVar1 == 0x32545844) {
LAB_100537fc:
    uVar2 = 0x10;
  }
  else {
    if (iVar1 != 0x32595559) {
      if (((iVar1 == 0x33545844) || (iVar1 == 0x34545844)) || (iVar1 == 0x35545844))
      goto LAB_100537fc;
      if (iVar1 != 0x59565955) {
        return 0;
      }
    }
    uVar2 = 4;
  }
  return uVar2;
}

