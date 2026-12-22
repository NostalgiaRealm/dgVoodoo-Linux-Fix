/*
 * FUN_1800ffa38 at 1800ffa38
 * undefined FUN_1800ffa38(void)
 * Address ranges: 1800ffa38-1800ffae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800ffa38(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = func_0x00018021ccb0(param_2,&DAT_180222448,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = func_0x00018021ccb0(param_2,&DAT_180222458,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = func_0x00018021ccb0(param_2,&DAT_180222468,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = func_0x00018021ccb0(param_2,&DAT_180222478,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

