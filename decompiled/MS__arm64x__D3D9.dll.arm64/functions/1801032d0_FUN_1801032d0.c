/*
 * FUN_1801032d0 at 1801032d0
 * undefined FUN_1801032d0(void)
 * Address ranges: 1801032d0-18010337b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801032d0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = func_0x000180222ee0(param_2,&DAT_180229448,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = func_0x000180222ee0(param_2,&DAT_180229458,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = func_0x000180222ee0(param_2,&DAT_180229468,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = func_0x000180222ee0(param_2,&DAT_180229478,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

