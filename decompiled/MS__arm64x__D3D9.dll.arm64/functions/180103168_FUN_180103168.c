/*
 * FUN_180103168 at 180103168
 * undefined FUN_180103168(void)
 * Address ranges: 180103168-180103213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180103168(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x000180222ee0(param_2,&DAT_180229448,0x10);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  else {
    iVar1 = func_0x000180222ee0(param_2,&DAT_180229458,0x10);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      iVar1 = func_0x000180222ee0(param_2,&DAT_180229468,0x10);
      if (iVar1 == 0) {
        uVar2 = *(undefined4 *)(param_1 + 0x50);
      }
      else {
        uVar2 = 0;
        iVar1 = func_0x000180222ee0(param_2,&DAT_180229478,0x10);
        if (iVar1 == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x60);
        }
      }
    }
  }
  return uVar2;
}

