/*
 * FUN_180221868 at 180221868
 * undefined FUN_180221868(void)
 * Address ranges: 180221868-180221913
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180221868(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_180222ee0(param_2,&DAT_1802290c0,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = FUN_180222ee0(param_2,&DAT_1802290d0,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = FUN_180222ee0(param_2,&DAT_1802290e0,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = FUN_180222ee0(param_2,&DAT_1802290f0,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

