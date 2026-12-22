/*
 * FUN_180035ad8 at 180035ad8
 * undefined __cdecl FUN_180035ad8(longlong param_1, undefined4 param_2)
 * Address ranges: 180035ad8-180035adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035ad8(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong *in_x3;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x140);
  if (*(char *)(lVar2 + 0x2beb) != '\0') {
    plVar1 = *(longlong **)(*(longlong *)(lVar2 + 0x31c0) + 8);
    (**(code **)(*plVar1 + 0xe0))
              (plVar1,*(undefined8 *)(lVar2 + ((ulonglong)*(uint *)(lVar2 + 0x2a58) + 0x322) * 0x10)
              );
    plVar1 = *(longlong **)(*(longlong *)(lVar2 + 0x31c0) + 8);
    (**(code **)(*plVar1 + 0xe0))
              (plVar1,*(undefined8 *)(lVar2 + (ulonglong)*(uint *)(lVar2 + 0x2a58) * 0x10 + 0x3228))
    ;
    *(int *)(lVar2 + 0x2a58) = *(int *)(lVar2 + 0x2a58) + 1;
  }
  FUN_180035b78(param_1,0,param_2,in_x3);
  FUN_18001cce0(*(longlong *)(param_1 + 0x140));
  return;
}

