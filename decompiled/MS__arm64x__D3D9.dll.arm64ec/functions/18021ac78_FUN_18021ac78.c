/*
 * FUN_18021ac78 at 18021ac78
 * undefined FUN_18021ac78(void)
 * Address ranges: 18021ac78-18021ad23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18021ac78(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_18021ccb0(param_2,&DAT_1802220c0,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = FUN_18021ccb0(param_2,&DAT_1802220d0,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = FUN_18021ccb0(param_2,&DAT_1802220e0,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = FUN_18021ccb0(param_2,&DAT_1802220f0,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

