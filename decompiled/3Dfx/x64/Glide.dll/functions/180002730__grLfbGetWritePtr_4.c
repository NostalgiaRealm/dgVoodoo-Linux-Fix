/*
 * _grLfbGetWritePtr@4 at 180002730
 * longlong __fastcall _grLfbGetWritePtr@4(int param_1)
 * Address ranges: 180002730-1800027d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong _grLfbGetWritePtr_4(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined7 extraout_var;
  longlong lVar3;
  undefined4 local_48 [2];
  longlong local_40;
  
  if (param_1 < 3) {
    lVar3 = (&DAT_18006b8b0)[param_1];
    DAT_18006b8e4 = param_1;
    if (lVar3 == 0) {
      local_48[0] = 0x20;
      puVar2 = FUN_180014d60();
      bVar1 = FUN_1800160c4((longlong)puVar2,1,param_1,(ulonglong)DAT_18006b8a4,DAT_18006b8a8,
                            DAT_18006b8a0,local_48);
      if ((int)CONCAT71(extraout_var,bVar1) != 0) {
        (&DAT_18006b8b0)[param_1] = local_40;
        lVar3 = local_40;
        if (DAT_18006b8e8 == '\0') {
          puVar2 = FUN_180014d60();
          FUN_180016128((longlong)puVar2,1,param_1);
        }
      }
    }
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

