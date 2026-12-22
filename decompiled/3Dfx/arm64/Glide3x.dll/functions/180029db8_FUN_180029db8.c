/*
 * FUN_180029db8 at 180029db8
 * undefined __cdecl FUN_180029db8(longlong param_1, int param_2, undefined8 param_3, longlong * param_4)
 * Address ranges: 180029db8-180029e4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029db8(longlong param_1,int param_2,undefined8 param_3,longlong *param_4)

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
  FUN_180029e50(param_1,0,param_2,param_4);
  FUN_1800107f8(*(longlong *)(param_1 + 0x140));
  return;
}

