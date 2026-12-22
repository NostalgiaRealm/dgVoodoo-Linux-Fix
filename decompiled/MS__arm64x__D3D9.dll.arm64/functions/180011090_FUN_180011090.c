/*
 * FUN_180011090 at 180011090
 * undefined FUN_180011090(void)
 * Address ranges: 180011090-1800112cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011090(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,undefined8 param_7,longlong param_8)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  
  plVar3 = *(longlong **)(*(longlong *)(param_2 + 8) + 0x70);
  uVar2 = (**(code **)(*plVar3 + 0x10))(plVar3);
  uStack_6c = (**(code **)(*plVar3 + 0x18))(plVar3);
  if (*(longlong *)(param_2 + 0x38) == 0) {
    local_78 = 0;
    lVar1 = 0;
    if (*(longlong *)(param_2 + 8) != 0) {
      lVar1 = *(longlong *)(param_2 + 8) + 0x68;
    }
    local_70 = uVar2;
    FUN_18000fed8(param_1,lVar1);
  }
  else {
    (*__imp_USER32_dll_SetRect)
              (&local_78,0,0,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94));
    if (param_5 != 0) {
      (*__imp_USER32_dll_IntersectRect)(local_98,&local_78,param_5);
      (*__imp_USER32_dll_EqualRect)(local_98,&local_78);
    }
    if (param_6 != 0) {
      if (param_8 == 0) {
        param_8 = *(longlong *)(param_1 + 0x88);
      }
      (*__imp_USER32_dll_GetClientRect)(param_8,local_88);
      (*__imp_USER32_dll_IntersectRect)(auStack_68,local_88,param_6);
      (*__imp_USER32_dll_EqualRect)(auStack_68,&local_78);
    }
    lVar1 = 0;
    if (*(longlong *)(param_2 + 8) != 0) {
      lVar1 = *(longlong *)(param_2 + 8) + 0x68;
    }
    FUN_18000fed8(param_1,lVar1);
  }
  return;
}

