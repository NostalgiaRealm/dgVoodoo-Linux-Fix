/*
 * FUN_1801bb918 at 1801bb918
 * undefined FUN_1801bb918(void)
 * Address ranges: 1801bb918-1801bba17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801bb918(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_240;
  undefined1 auStack_238 [520];
  
  iVar1 = thunk_FUN_1802239c4(DAT_180258920);
  if (iVar1 == 0) {
    FUN_180108540();
  }
  if (DAT_180258918 == '\0') {
    lVar2 = FUN_18021f3b8();
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x880) != '\0') {
        local_240 = 0;
        thunk_FUN_1802246bc(&DAT_180229428,0,0,&local_240);
        if (local_240 != 0) {
          FUN_1802234f0(auStack_238);
          thunk_FUN_18022394c(auStack_238,u_D3D9_DLL_18022e1d0);
          DAT_180258910 = thunk_FUN_180223bf4(auStack_238);
          thunk_FUN_1802246e4(local_240);
        }
      }
      if (DAT_1802588e0 == '\0') {
        DAT_1802588e0 = '\x01';
      }
      FUN_18021fb10(lVar2);
    }
    DAT_180258918 = '\x01';
  }
  uVar3 = 0;
  if (DAT_180258910 != 0) {
    uVar3 = thunk_FUN_180223c08(DAT_180258910,param_1);
  }
  thunk_FUN_1802239ec(DAT_180258920);
  return uVar3;
}

