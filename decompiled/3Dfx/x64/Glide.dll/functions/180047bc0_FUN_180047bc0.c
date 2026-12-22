/*
 * FUN_180047bc0 at 180047bc0
 * undefined __fastcall FUN_180047bc0(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 180047bc0-180047ca1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047bc0(longlong param_1,uint param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  
  iVar6 = 0;
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      if ((((*(int *)(param_1 + 0x520 + uVar5 * 0x18) != *(int *)(param_3 + uVar5 * 0x18)) ||
           (*(int *)(param_1 + 0x524 + uVar5 * 0x18) != *(int *)(param_3 + 4 + uVar5 * 0x18))) ||
          (*(int *)(param_1 + 0x528 + uVar5 * 0x18) != *(int *)(param_3 + 8 + uVar5 * 0x18))) ||
         (((*(int *)(param_1 + 0x52c + uVar5 * 0x18) != *(int *)(param_3 + 0xc + uVar5 * 0x18) ||
           (*(int *)(param_1 + 0x530 + uVar5 * 0x18) != *(int *)(param_3 + 0x10 + uVar5 * 0x18))) ||
          (*(int *)(param_1 + 0x534 + uVar5 * 0x18) != *(int *)(param_3 + 0x14 + uVar5 * 0x18))))) {
        puVar1 = (undefined8 *)(param_3 + uVar5 * 0x18);
        uVar3 = puVar1[1];
        iVar6 = (int)uVar5 + 1;
        puVar2 = (undefined8 *)(param_1 + 0x520 + uVar5 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        *(undefined8 *)(param_1 + 0x530 + uVar5 * 0x18) =
             *(undefined8 *)(param_3 + 0x10 + uVar5 * 0x18);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < param_2);
    if (iVar6 != 0) {
      FUN_1800466b4(param_1);
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa8))
                (*(longlong **)(param_1 + 0x688),iVar6,param_3);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

