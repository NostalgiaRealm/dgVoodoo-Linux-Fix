/*
 * FUN_180037bc8 at 180037bc8
 * longlong __cdecl FUN_180037bc8(longlong param_1, byte * param_2)
 * Address ranges: 180037bc8-180037c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180037bc8(longlong param_1,byte *param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_180063d68(param_2,&DAT_180064440,0x10);
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x28;
  }
  else {
    iVar1 = FUN_180063d68(param_2,&DAT_180064450,0x10);
    if (iVar1 == 0) {
      lVar2 = param_1 + 0x38;
    }
    else {
      iVar1 = FUN_180063d68(param_2,&DAT_180064460,0x10);
      if (iVar1 == 0) {
        lVar2 = param_1 + 0x48;
      }
      else {
        lVar2 = 0;
        iVar1 = FUN_180063d68(param_2,&DAT_180064470,0x10);
        if (iVar1 == 0) {
          lVar2 = param_1 + 0x58;
        }
      }
    }
  }
  return lVar2;
}

