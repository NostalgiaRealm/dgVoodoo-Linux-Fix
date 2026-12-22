/*
 * FUN_1800de5e0 at 1800de5e0
 * undefined FUN_1800de5e0(void)
 * Address ranges: 1800de5e0-1800de69f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800de5e0(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4,
                  longlong param_5,longlong param_6,longlong param_7)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  iVar5 = 0;
  uVar4 = 0;
  uVar3 = 0;
  if (param_4 != 0) {
    do {
      lVar6 = *(longlong *)(param_5 + uVar3 * 8);
      if (((*(longlong *)(param_1 + 0xa70 + uVar3 * 8) != lVar6) ||
          (lVar1 = param_1 + uVar3 * 4, *(int *)(lVar1 + 0xaf0) != *(int *)(param_6 + uVar3 * 4)))
         || (*(int *)(lVar1 + 0xb30) != *(int *)(param_7 + uVar3 * 4))) {
        *(longlong *)(param_1 + 0xa70 + uVar3 * 8) = lVar6;
        lVar6 = param_1 + uVar3 * 4;
        *(undefined4 *)(lVar6 + 0xaf0) = *(undefined4 *)(param_6 + uVar3 * 4);
        *(undefined4 *)(lVar6 + 0xb30) = *(undefined4 *)(param_7 + uVar3 * 4);
        if (iVar5 == 0) {
          iVar5 = 1;
          uVar4 = uVar3;
        }
        else {
          iVar5 = ((int)uVar3 - (int)uVar4) + 1;
        }
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < param_4);
    if (iVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001800de698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(param_1 + 0x6b8) + 0x90))();
      return;
    }
  }
  return;
}

