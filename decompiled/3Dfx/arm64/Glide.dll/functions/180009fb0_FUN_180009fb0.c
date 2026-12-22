/*
 * FUN_180009fb0 at 180009fb0
 * longlong __cdecl FUN_180009fb0(longlong param_1, byte * param_2)
 * Address ranges: 180009fb0-180009fb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180009fb0(longlong param_1,byte *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_180061068(param_2,&DAT_180062440,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = FUN_180061068(param_2,&DAT_180062450,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = FUN_180061068(param_2,&DAT_180062460,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = FUN_180061068(param_2,&DAT_180062470,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

