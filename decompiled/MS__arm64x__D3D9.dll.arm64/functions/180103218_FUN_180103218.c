/*
 * FUN_180103218 at 180103218
 * undefined FUN_180103218(void)
 * Address ranges: 180103218-1801032cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180103218(longlong param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = func_0x000180222ee0(param_2,&DAT_180229448,0x10);
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x28);
  }
  else {
    iVar1 = func_0x000180222ee0(param_2,&DAT_180229458,0x10);
    if (iVar1 == 0) {
      lVar2 = *(longlong *)(param_1 + 0x38);
    }
    else {
      iVar1 = func_0x000180222ee0(param_2,&DAT_180229468,0x10);
      if (iVar1 == 0) {
        lVar2 = *(longlong *)(param_1 + 0x48);
      }
      else {
        iVar1 = func_0x000180222ee0(param_2,&DAT_180229478,0x10);
        if (iVar1 != 0) {
          return 0;
        }
        lVar2 = *(longlong *)(param_1 + 0x58);
      }
    }
  }
  return *(undefined8 *)(lVar2 + (ulonglong)param_3 * 8);
}

