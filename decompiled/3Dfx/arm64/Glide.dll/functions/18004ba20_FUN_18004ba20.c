/*
 * FUN_18004ba20 at 18004ba20
 * undefined __cdecl FUN_18004ba20(ulonglong param_1, uint param_2, longlong param_3)
 * Address ranges: 18004ba20-18004bae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ba20(ulonglong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined1 auStack_70 [64];
  
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    FUN_180049c48(param_1);
    uVar4 = 0;
    if (param_2 != 0) {
      do {
        piVar2 = (int *)(param_3 + uVar4 * 0x20);
        if (*piVar2 == 0) {
          piVar3 = (int *)(**(code **)(**(longlong **)(piVar2 + 2) + 0x50))
                                    (*(longlong **)(piVar2 + 2),auStack_70);
          FUN_180045660(*(longlong **)(param_1 + 0xb18),*(ulonglong *)(piVar2 + 2),piVar2[4],
                        (uint)(*piVar3 == 0),*(ulonglong *)(param_1 + 0xb10),param_1,piVar2[6],
                        *(ulonglong *)(param_1 + 0xb78));
        }
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < param_2);
    }
  }
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0xd0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

