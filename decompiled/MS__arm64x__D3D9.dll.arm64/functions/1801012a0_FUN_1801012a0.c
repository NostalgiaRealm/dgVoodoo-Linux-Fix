/*
 * FUN_1801012a0 at 1801012a0
 * undefined FUN_1801012a0(void)
 * Address ranges: 1801012a0-18010140b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801012a0(longlong param_1,undefined8 param_2,longlong param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  bool bVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 local_50;
  undefined4 auStack_4c [3];
  
  uVar4 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_2,0xfffffff0);
  if (((uVar4 >> 0x1c & 1) != 0) || ((param_4 & 1) != 0)) {
    uVar4 = *(uint *)(param_1 + 0x8c2);
    bVar3 = (uVar4 & 1) == 0;
    lVar1 = 0x40000;
    if (bVar3) {
      lVar1 = 0x40300;
    }
    uVar2 = 0x10000000;
    if (bVar3) {
      uVar2 = 0x10cf0000;
    }
    lVar5 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_2,0xffffffec);
    if (lVar5 != lVar1) {
      (*__imp_USER32_dll_SetWindowLongPtrW)(param_2,0xffffffec,lVar1);
    }
    uVar6 = (*__imp_USER32_dll_GetWindowLongPtrW)(param_2,0xfffffff0);
    bVar3 = (uVar6 & 0x10cf0000) != uVar2;
    if (bVar3) {
      (*__imp_USER32_dll_SetWindowLongPtrW)(param_2,0xfffffff0,uVar2);
    }
    (*__imp_USER32_dll_SetWindowPos)
              (param_2,(ulonglong)(uVar4 >> 1) | 0xfffffffffffffffe,0,0,0,0,0x41b);
    if ((bVar3 || lVar5 != lVar1) ||
       ((*(int *)(param_3 + 0x18) == 0 && (*(int *)(param_3 + 0x1c) == 0)))) {
      local_50 = 0;
      auStack_4c[0] = 0;
      uVar7 = (**(code **)(**(longlong **)(param_3 + 0x10) + 0x10))
                        (*(longlong **)(param_3 + 0x10),auStack_4c,&local_50);
      FUN_180101418(uVar7,param_2,param_3,auStack_4c[0],local_50,*(undefined1 *)(param_1 + 0x824));
    }
  }
  return;
}

