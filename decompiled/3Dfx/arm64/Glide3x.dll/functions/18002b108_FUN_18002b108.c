/*
 * FUN_18002b108 at 18002b108
 * undefined __cdecl FUN_18002b108(longlong param_1, int param_2, undefined8 param_3, undefined * * * * param_4)
 * Address ranges: 18002b108-18002b19f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b108(longlong param_1,int param_2,undefined8 param_3,undefined ****param_4)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x140);
  if (*(char *)(lVar2 + 0x2c83) != '\0') {
    plVar1 = *(longlong **)(*(longlong *)(lVar2 + 0x3340) + 8);
    (**(code **)(*plVar1 + 0xe0))
              (plVar1,*(undefined8 *)(lVar2 + ((ulonglong)*(uint *)(lVar2 + 0x2af0) + 0x33a) * 0x10)
              );
    plVar1 = *(longlong **)(*(longlong *)(lVar2 + 0x3340) + 8);
    (**(code **)(*plVar1 + 0xe0))
              (plVar1,*(undefined8 *)(lVar2 + (ulonglong)*(uint *)(lVar2 + 0x2af0) * 0x10 + 0x33a8))
    ;
    *(int *)(lVar2 + 0x2af0) = *(int *)(lVar2 + 0x2af0) + 1;
  }
  FUN_18002b1a0(param_1,0,param_2,param_4);
  FUN_180010a80(*(longlong *)(param_1 + 0x140));
  return;
}

