/*
 * FUN_1800167a0 at 1800167a0
 * undefined FUN_1800167a0(void)
 * Address ranges: 1800167a0-180016aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800167a0(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_168 [264];
  
  FUN_180014570();
  if (param_4 != 0) {
    do {
      if (param_3 == 0) {
        return;
      }
      uVar1 = 0x10;
      if (param_3 < 0x11) {
        uVar1 = param_3;
      }
      uVar7 = 0;
      uVar5 = uVar1;
      if (uVar1 != 0) {
        do {
          iVar3 = (*__imp_USER32_dll_IntersectRect)(auStack_168 + uVar7 * 0x10,param_4,param_8);
          param_4 = param_4 + 0x10;
          uVar5 = uVar5 - 1;
          uVar6 = (uint)uVar7;
          if (iVar3 != 0) {
            uVar6 = uVar6 + 1;
          }
          uVar7 = (ulonglong)uVar6;
        } while (uVar5 != 0);
        if (uVar6 != 0) {
          (**(code **)(**(longlong **)(param_2 + 0x28) + 0x30))
                    (param_1,*(longlong **)(param_2 + 0x28),uVar6,auStack_168,param_5,param_6,
                     param_7,0);
          if ((*(char *)(param_2 + 0xe21) == '\0') &&
             (*(char *)(*(longlong *)(param_2 + 0x18) + 0x7f2) == '\0')) {
            bVar2 = false;
            if (*(char *)(param_2 + 0x2cd) != '\0') goto LAB_180016898;
          }
          else {
            bVar2 = true;
LAB_180016898:
            (**(code **)(**(longlong **)(param_2 + 0x28) + 0x28))();
            (**(code **)(**(longlong **)(param_2 + 0x30) + 0x28))
                      (*(longlong **)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c4),
                       *(undefined4 *)(param_2 + 0x2c8));
            if ((bVar2) &&
               ((**(code **)(**(longlong **)(param_2 + 0x30) + 0x28))
                          (*(longlong **)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c4),
                           *(undefined4 *)(param_2 + 0x2c8)),
               *(char *)(*(longlong *)(param_2 + 0x18) + 0x7f3) != '\0')) {
              (*__imp_KERNEL32_dll_DebugBreak)();
            }
          }
          if (*(char *)(param_2 + 0x2ce) == '\0') {
            (**(code **)(**(longlong **)(param_2 + 0x30) + 0x18))();
            if (*(longlong **)(param_2 + 0x50) != (longlong *)0x0) {
              (**(code **)(**(longlong **)(param_2 + 0x50) + 0x18))();
            }
            *(undefined1 *)(param_2 + 0x2ce) = 1;
          }
          if (*(char *)(param_2 + 0x2cf) != '\0') {
            if (*(int *)(param_2 + 0x4e0) != 0) {
              plVar4 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x30) + 8) + 0x70);
              (**(code **)(*plVar4 + 0x40))
                        (plVar4,*(undefined4 *)(param_2 + 0x2c4),*(undefined4 *)(param_2 + 0x2c8),1)
              ;
            }
            *(undefined1 *)(param_2 + 0x2cf) = 0;
          }
        }
      }
      param_3 = param_3 - uVar1;
    } while( true );
  }
  (**(code **)(**(longlong **)(param_2 + 0x28) + 0x30))
            (param_1,*(longlong **)(param_2 + 0x28),1,param_8,param_5,param_6,param_7,0);
  if ((*(char *)(param_2 + 0xe21) == '\0') &&
     (*(char *)(*(longlong *)(param_2 + 0x18) + 0x7f2) == '\0')) {
    bVar2 = false;
    if (*(char *)(param_2 + 0x2cd) == '\0') goto LAB_180016a20;
  }
  else {
    bVar2 = true;
  }
  (**(code **)(**(longlong **)(param_2 + 0x28) + 0x28))();
  (**(code **)(**(longlong **)(param_2 + 0x30) + 0x28))
            (*(longlong **)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c4),
             *(undefined4 *)(param_2 + 0x2c8));
  if ((bVar2) &&
     ((**(code **)(**(longlong **)(param_2 + 0x30) + 0x28))
                (*(longlong **)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x2c4),
                 *(undefined4 *)(param_2 + 0x2c8)),
     *(char *)(*(longlong *)(param_2 + 0x18) + 0x7f3) != '\0')) {
    (*__imp_KERNEL32_dll_DebugBreak)();
  }
LAB_180016a20:
  if (*(char *)(param_2 + 0x2ce) == '\0') {
    (**(code **)(**(longlong **)(param_2 + 0x30) + 0x18))();
    if (*(longlong **)(param_2 + 0x50) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_2 + 0x50) + 0x18))();
    }
    *(undefined1 *)(param_2 + 0x2ce) = 1;
  }
  if (*(char *)(param_2 + 0x2cf) != '\0') {
    if (*(int *)(param_2 + 0x4e0) != 0) {
      plVar4 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x30) + 8) + 0x70);
      (**(code **)(*plVar4 + 0x40))
                (plVar4,*(undefined4 *)(param_2 + 0x2c4),*(undefined4 *)(param_2 + 0x2c8),1);
    }
    *(undefined1 *)(param_2 + 0x2cf) = 0;
  }
  return;
}

