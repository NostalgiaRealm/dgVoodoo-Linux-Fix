/*
 * FUN_10132490 at 10132490
 * undefined FUN_10132490(void)
 * Address ranges: 10132490-1013254b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10132490(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_101329c0(param_2,&DAT_1015f3d0,0x10);
  if (iVar1 == 0) {
    piVar2 = (int *)(param_1 + 0x18);
  }
  else {
    iVar1 = FUN_101329c0(param_2,&DAT_1015f3e0,0x10);
    if (iVar1 == 0) {
      piVar2 = (int *)(param_1 + 0x24);
    }
    else {
      iVar1 = FUN_101329c0(param_2,&DAT_1015f3f0,0x10);
      if (iVar1 == 0) {
        piVar2 = (int *)(param_1 + 0x30);
      }
      else {
        iVar1 = FUN_101329c0(param_2,&DAT_1015f400,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        piVar2 = (int *)(param_1 + 0x3c);
      }
    }
  }
  return *(undefined4 *)(*piVar2 + param_3 * 4);
}

