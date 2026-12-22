/*
 * _grLfbBegin@0 at 18000250c
 * undefined __fastcall _grLfbBegin@0(void)
 * Address ranges: 18000250c-1800025f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbBegin_0(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  int iVar3;
  ulonglong uVar4;
  undefined4 local_28 [2];
  undefined8 local_20;
  
                    /* 0x250c  52  _grLfbBegin@0
                       0x250c  213  grLfbBegin */
  if (DAT_18006b8e8 == '\0') {
    local_28[0] = 0x20;
    uVar4 = 0;
    do {
      iVar3 = (int)uVar4;
      if ((&DAT_18006b8c8)[uVar4] != 0) {
        puVar2 = FUN_180014d60();
        bVar1 = FUN_1800160c4((longlong)puVar2,0,iVar3,(ulonglong)DAT_18006b8a4,DAT_18006b8a8,
                              DAT_18006b8a0,local_28);
        if ((int)CONCAT71(extraout_var,bVar1) != 0) {
          (&DAT_18006b8c8)[uVar4] = local_20;
        }
      }
      if ((&DAT_18006b8b0)[uVar4] != 0) {
        puVar2 = FUN_180014d60();
        bVar1 = FUN_1800160c4((longlong)puVar2,1,iVar3,(ulonglong)DAT_18006b8a4,DAT_18006b8a8,
                              DAT_18006b8a0,local_28);
        if ((int)CONCAT71(extraout_var_00,bVar1) != 0) {
          (&DAT_18006b8b0)[uVar4] = local_20;
        }
      }
      uVar4 = (ulonglong)(iVar3 + 1U);
    } while (iVar3 + 1U < 3);
    DAT_18006b8e8 = '\x01';
  }
  return;
}

