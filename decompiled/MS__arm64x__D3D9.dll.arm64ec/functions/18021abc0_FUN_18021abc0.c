/*
 * FUN_18021abc0 at 18021abc0
 * undefined FUN_18021abc0(void)
 * Address ranges: 18021abc0-18021ac73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18021abc0(longlong param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_18021ccb0(param_2,&DAT_1802220c0,0x10);
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x28);
  }
  else {
    iVar1 = FUN_18021ccb0(param_2,&DAT_1802220d0,0x10);
    if (iVar1 == 0) {
      lVar2 = *(longlong *)(param_1 + 0x38);
    }
    else {
      iVar1 = FUN_18021ccb0(param_2,&DAT_1802220e0,0x10);
      if (iVar1 == 0) {
        lVar2 = *(longlong *)(param_1 + 0x48);
      }
      else {
        iVar1 = FUN_18021ccb0(param_2,&DAT_1802220f0,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        lVar2 = *(longlong *)(param_1 + 0x58);
      }
    }
  }
  return *(undefined8 *)(lVar2 + (ulonglong)param_3 * 8);
}

