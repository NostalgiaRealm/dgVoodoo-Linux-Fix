/*
 * FUN_101323d0 at 101323d0
 * undefined FUN_101323d0(void)
 * Address ranges: 101323d0-1013247f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101323d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_101329c0(param_2,&DAT_1015f3d0,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_101329c0(param_2,&DAT_1015f3e0,0x10);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_101329c0(param_2,&DAT_1015f3f0,0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar1 = FUN_101329c0(param_2,&DAT_1015f400,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        puVar2 = (undefined4 *)(param_1 + 0x40);
      }
    }
  }
  return *puVar2;
}

