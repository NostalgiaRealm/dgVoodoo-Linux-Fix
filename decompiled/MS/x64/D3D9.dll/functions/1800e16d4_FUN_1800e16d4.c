/*
 * FUN_1800e16d4 at 1800e16d4
 * undefined __fastcall FUN_1800e16d4(longlong param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 1800e16d4-1800e1761
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e16d4(longlong param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      uVar2 = 0;
      bVar4 = *(int *)(param_1 + 0x44) == 0;
      if (*(int *)(param_1 + 0x44) != 0) {
        do {
          if (*(longlong *)(param_1 + 0x48 + uVar2 * 8) == param_3[uVar3]) goto LAB_1800e170e;
          uVar1 = (int)uVar2 + 1;
          uVar2 = (ulonglong)uVar1;
          bVar4 = uVar1 == *(uint *)(param_1 + 0x44);
        } while (uVar1 < *(uint *)(param_1 + 0x44));
      }
      if (bVar4) {
        FUN_1800e09e0(param_1);
        (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe0))
                  (*(longlong **)(param_1 + 0x688),(ulonglong)param_2,param_3);
        *(undefined1 *)(param_1 + 0x674) = 1;
        *(uint *)(param_1 + 0x44) = param_2;
        FUN_1800fa6b0((undefined8 *)(param_1 + 0x48),param_3,(ulonglong)param_2 << 3);
        return;
      }
LAB_1800e170e:
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < param_2);
  }
  return;
}

