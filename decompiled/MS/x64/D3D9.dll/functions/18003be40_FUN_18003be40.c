/*
 * FUN_18003be40 at 18003be40
 * undefined __fastcall FUN_18003be40(longlong * param_1, int param_2, longlong param_3, longlong param_4, undefined8 * param_5, uint param_6)
 * Address ranges: 18003be40-18003bf3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003be40(longlong *param_1,int param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5,uint param_6)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong local_res8;
  
  lVar2 = 0;
  do {
    plVar1 = (longlong *)param_1[lVar2 + 0x1f36];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))
                (plVar1,*(undefined4 *)((longlong)param_1 + lVar2 * 4 + 0xf9d8),
                 *(undefined4 *)((longlong)param_1 + lVar2 * 4 + 0xf9e8));
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  plVar1 = (longlong *)param_1[0x1f3a];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))
              (plVar1,(int)param_1[7999],*(undefined4 *)((longlong)param_1 + 0xf9fc));
  }
  local_res8 = -(ulonglong)(param_4 != 0) & param_4 - 0x30U;
  FUN_1800601f0(param_1,param_2,param_3,'\0',&local_res8,param_5,0,param_6,'\x01',0);
  return;
}

