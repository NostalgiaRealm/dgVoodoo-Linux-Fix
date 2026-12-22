/*
 * _grSstWinOpen@28 at 180001fd0
 * bool __cdecl _grSstWinOpen@28(ulonglong param_1, uint param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * Address ranges: 180001fd0-1800020b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grSstWinOpen_28(ulonglong param_1,uint param_2,int param_3,undefined4 param_4,
                     undefined4 param_5,int param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined1 local_50 [8];
  char *local_48;
  
                    /* 0x1fd0  82  _grSstWinOpen@28
                       0x1fd0  239  grSstWinOpen */
  local_50[0] = 0;
  local_48 = "3DfxSpl2.dll";
  pvVar3 = (LPVOID)FUN_180016848();
  *(undefined1 *)((longlong)pvVar3 + 0x65) = 1;
  iVar2 = FUN_180060970((uint *)((longlong)pvVar3 + 0x5c));
  if (((iVar2 == 1) && (bVar1 = FUN_1800169f0((longlong)pvVar3), (bVar1 & 1) != 0)) &&
     (*(int *)((longlong)pvVar3 + 0x58) == 0)) {
    iVar2 = FUN_180016c18(pvVar3,param_1 & 0xffffffff,param_2,param_3,param_4,0,param_5,param_6,
                          param_7,local_50);
  }
  else {
    iVar2 = 0;
  }
  FUN_180060960((uint *)((longlong)pvVar3 + 0x5c));
  *(undefined1 *)((longlong)pvVar3 + 0x65) = 0;
  return iVar2 != 0;
}

