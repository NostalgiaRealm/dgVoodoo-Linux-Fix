/*
 * FUN_1800dcbf8 at 1800dcbf8
 * undefined FUN_1800dcbf8(void)
 * Address ranges: 1800dcbf8-1800dcddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dcbf8(longlong param_1,longlong param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,longlong param_8,undefined4 param_9,
                  longlong param_10,undefined4 param_11)

{
  int iVar1;
  longlong lVar2;
  longlong local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  int local_88;
  int iStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  
  param_1 = param_1 + 0x6b0;
  if (*(longlong **)(param_2 + 0xdc0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0xdc0) + 0x10))();
    *(undefined8 *)(param_2 + 0xdc0) = 0;
  }
  if (*(longlong **)(param_2 + 0xdb8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0xdb8) + 0x10))();
    *(undefined8 *)(param_2 + 0xdb8) = 0;
  }
  if (*(longlong **)(param_2 + 0xdd0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0xdd0) + 0x10))();
    *(undefined8 *)(param_2 + 0xdd0) = 0;
  }
  if (*(longlong **)(param_2 + 0xdc8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0xdc8) + 0x10))();
    *(undefined8 *)(param_2 + 0xdc8) = 0;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != 0)) {
    local_60 = 0;
    lVar2 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x18c0;
    local_80 = 0x100000001;
    uStack_78 = 0x10000001b;
    local_70 = 0x100000000;
    uStack_68 = 8;
    local_b8 = param_9;
    uStack_b4 = 0;
    local_c0 = param_8;
    local_88 = param_3;
    iStack_84 = param_4;
    iVar1 = (**(code **)(**(longlong **)(param_1 + lVar2) + 0x28))
                      (*(longlong **)(param_1 + lVar2),&local_88,&local_c0,param_2 + 0xdb8);
    if (-1 < iVar1) {
      local_90 = 0;
      local_a0 = 0x40000001c;
      uStack_98 = 0xffffffff00000000;
      iVar1 = (**(code **)(**(longlong **)(param_1 + lVar2) + 0x38))
                        (*(longlong **)(param_1 + lVar2),*(undefined8 *)(param_2 + 0xdb8),&local_a0,
                         param_2 + 0xdc0);
      if (-1 < iVar1) {
        *(undefined4 *)(param_2 + 0xc50) = param_7;
        *(undefined4 *)(param_2 + 0xc48) = param_5;
        *(undefined4 *)(param_2 + 0xc4c) = param_6;
        if (param_10 == 0) {
          return;
        }
        local_b0 = param_10;
        local_a8 = param_11;
        uStack_a4 = 0;
        iVar1 = (**(code **)(**(longlong **)(param_1 + lVar2) + 0x28))
                          (*(longlong **)(param_1 + lVar2),&local_88,&local_b0,param_2 + 0xdc8);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(**(longlong **)(param_1 + lVar2) + 0x38))
                            (*(longlong **)(param_1 + lVar2),*(undefined8 *)(param_2 + 0xdc8),
                             &local_a0,param_2 + 0xdd0);
          if (-1 < iVar1) {
            return;
          }
          (**(code **)(**(longlong **)(param_2 + 0xdc8) + 0x10))();
          *(undefined8 *)(param_2 + 0xdc8) = 0;
        }
        (**(code **)(**(longlong **)(param_2 + 0xdc0) + 0x10))();
        *(undefined8 *)(param_2 + 0xdc0) = 0;
      }
      (**(code **)(**(longlong **)(param_2 + 0xdb8) + 0x10))();
      *(undefined8 *)(param_2 + 0xdb8) = 0;
    }
  }
  return;
}

