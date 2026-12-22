/*
 * FUN_1011df40 at 1011df40
 * undefined FUN_1011df40(void)
 * Address ranges: 1011df40-1011dfef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011df40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_1011ebe0(param_2,&DAT_10148070,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_1011ebe0(param_2,&DAT_10148080,0x10);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_1011ebe0(param_2,&DAT_10148090,0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar1 = FUN_1011ebe0(param_2,&DAT_101480a0,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        puVar2 = (undefined4 *)(param_1 + 0x40);
      }
    }
  }
  return *puVar2;
}

