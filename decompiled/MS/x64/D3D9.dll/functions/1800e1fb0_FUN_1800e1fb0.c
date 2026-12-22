/*
 * FUN_1800e1fb0 at 1800e1fb0
 * undefined __fastcall FUN_1800e1fb0(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 1800e1fb0-1800e2061
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e1fb0(longlong param_1,uint param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  
  iVar5 = 0;
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      uVar6 = (ulonglong)uVar4;
      if ((((*(int *)(param_1 + 0x5e0 + uVar6 * 0x10) != *(int *)(param_3 + uVar6 * 0x10)) ||
           (*(int *)(param_1 + 0x5e4 + uVar6 * 0x10) != *(int *)(param_3 + 4 + uVar6 * 0x10))) ||
          (*(int *)(param_1 + 0x5e8 + uVar6 * 0x10) != *(int *)(param_3 + 8 + uVar6 * 0x10))) ||
         (*(int *)(param_1 + 0x5ec + uVar6 * 0x10) != *(int *)(param_3 + 0xc + uVar6 * 0x10))) {
        puVar1 = (undefined8 *)(param_3 + uVar6 * 0x10);
        uVar3 = puVar1[1];
        iVar5 = uVar4 + 1;
        puVar2 = (undefined8 *)(param_1 + 0x5e0 + uVar6 * 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    if (iVar5 != 0) {
      FUN_1800e09e0(param_1);
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0xb0))
                (*(longlong **)(param_1 + 0x688),iVar5,param_3);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

