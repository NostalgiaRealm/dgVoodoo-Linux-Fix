/*
 * FUN_18003422c at 18003422c
 * longlong __fastcall FUN_18003422c(longlong param_1, byte * param_2)
 * Address ranges: 18003422c-1800342bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003422c(longlong param_1,byte *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1800610b0(param_2,&DAT_1800624e0,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = FUN_1800610b0(param_2,&DAT_1800624f0,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = FUN_1800610b0(param_2,&DAT_180062500,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = FUN_1800610b0(param_2,&DAT_180062510,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

