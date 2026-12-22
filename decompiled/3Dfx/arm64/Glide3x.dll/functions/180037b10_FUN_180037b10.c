/*
 * FUN_180037b10 at 180037b10
 * undefined8 __cdecl FUN_180037b10(longlong param_1, byte * param_2, uint param_3)
 * Address ranges: 180037b10-180037bbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180037b10(longlong param_1,byte *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_180063d68(param_2,&DAT_180064440,0x10);
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x28);
  }
  else {
    iVar1 = FUN_180063d68(param_2,&DAT_180064450,0x10);
    if (iVar1 == 0) {
      lVar2 = *(longlong *)(param_1 + 0x38);
    }
    else {
      iVar1 = FUN_180063d68(param_2,&DAT_180064460,0x10);
      if (iVar1 == 0) {
        lVar2 = *(longlong *)(param_1 + 0x48);
      }
      else {
        iVar1 = FUN_180063d68(param_2,&DAT_180064470,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        lVar2 = *(longlong *)(param_1 + 0x58);
      }
    }
  }
  return *(undefined8 *)(lVar2 + (ulonglong)param_3 * 8);
}

