/*
 * FUN_18008b2b8 at 18008b2b8
 * undefined FUN_18008b2b8(void)
 * Address ranges: 18008b2b8-18008b387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008b2b8(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_40;
  int local_38;
  int iStack_34;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(lVar2 + 0x1cf60) + (ulonglong)*(uint *)(lVar2 + 0x68) * 0x18c0;
  if (*(char *)(param_1 + -3) == '\0') {
    plVar1 = *(longlong **)(lVar3 + 0x6b8);
    (**(code **)(*plVar1 + 0x180))
              (plVar1,*(undefined8 *)(param_1 + 0x20),param_2,0,param_3,param_4,param_5);
  }
  else {
    FUN_1800a4b50(param_1 + -0x20,&local_40,lVar2,param_2);
    if (local_40 == 0) {
      return 0;
    }
    plVar1 = *(longlong **)(lVar3 + 0x6b8);
    (**(code **)(*plVar1 + 0x180))
              (plVar1,*(undefined8 *)(param_1 + 0x20),param_2,0,local_40,local_38 << 2,
               iStack_34 * local_38 * 4);
    thunk_FUN_1800ffb38(local_40);
  }
  return 1;
}

