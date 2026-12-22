/*
 * FUN_1801bb330 at 1801bb330
 * undefined FUN_1801bb330(void)
 * Address ranges: 1801bb330-1801bb433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801bb330(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_240;
  undefined1 auStack_238 [520];
  
  iVar1 = thunk_FUN_18021cdc4(DAT_1802516c0);
  if (iVar1 == 0) {
    FUN_180105a30();
  }
  if (DAT_1802516b8 == '\0') {
    lVar2 = FUN_180218248();
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x880) != '\0') {
        local_240 = 0;
        thunk_FUN_18021dacc(&DAT_180222428,0,0,&local_240);
        if (local_240 != 0) {
          FUN_18021cc98(auStack_238);
          thunk_FUN_18021cd4c(auStack_238,u_D3D9_DLL_180227230);
          DAT_1802516b0 = thunk_FUN_18021d01c(auStack_238);
          thunk_FUN_18021daf4(local_240);
        }
      }
      if (DAT_180251680 == '\0') {
        DAT_180251680 = '\x01';
      }
      FUN_180218648(lVar2);
    }
    DAT_1802516b8 = '\x01';
  }
  if (DAT_1802516b0 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = thunk_FUN_18021d008(DAT_1802516b0,param_1);
  }
  thunk_FUN_18021cdec(DAT_1802516c0);
  return uVar3;
}

