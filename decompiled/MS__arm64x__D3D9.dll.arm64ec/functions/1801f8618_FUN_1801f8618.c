/*
 * FUN_1801f8618 at 1801f8618
 * undefined FUN_1801f8618(void)
 * Address ranges: 1801f8618-1801f86f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f8618(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4,
                  longlong param_5,longlong param_6,longlong param_7)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  code *extraout_x11;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  iVar4 = 0;
  uVar3 = 0;
  uVar6 = 0;
  if (param_4 != 0) {
    do {
      lVar5 = *(longlong *)(param_5 + uVar6 * 8);
      if (((*(longlong *)(param_1 + 0xa70 + uVar6 * 8) != lVar5) ||
          (lVar1 = param_1 + uVar6 * 4, *(int *)(lVar1 + 0xaf0) != *(int *)(param_6 + uVar6 * 4)))
         || (*(int *)(lVar1 + 0xb30) != *(int *)(param_7 + uVar6 * 4))) {
        *(longlong *)(param_1 + 0xa70 + uVar6 * 8) = lVar5;
        lVar5 = param_1 + uVar6 * 4;
        *(undefined4 *)(lVar5 + 0xaf0) = *(undefined4 *)(param_6 + uVar6 * 4);
        *(undefined4 *)(lVar5 + 0xb30) = *(undefined4 *)(param_7 + uVar6 * 4);
        if (iVar4 == 0) {
          iVar4 = 1;
          uVar3 = uVar6;
        }
        else {
          iVar4 = ((int)uVar6 - (int)uVar3) + 1;
        }
      }
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar2;
    } while (uVar2 < param_4);
    if (iVar4 != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(param_1 + 0xb30);
      (*extraout_x11)();
    }
  }
  return;
}

