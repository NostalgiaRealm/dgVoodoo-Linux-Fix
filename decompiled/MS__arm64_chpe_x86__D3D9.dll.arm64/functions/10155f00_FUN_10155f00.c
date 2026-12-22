/*
 * FUN_10155f00 at 10155f00
 * undefined FUN_10155f00(void)
 * Address ranges: 10155f00-10155faf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10155f00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_101564f0(param_2,&DAT_10183400,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_101564f0(param_2,&DAT_10183410,0x10);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_101564f0(param_2,&DAT_10183420,0x10);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(param_1 + 0x34);
      }
      else {
        iVar1 = FUN_101564f0(param_2,&DAT_10183430,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        puVar2 = (undefined4 *)(param_1 + 0x40);
      }
    }
  }
  return *puVar2;
}

