/*
 * FUN_10076589 at 10076589
 * undefined __fastcall FUN_10076589(int param_1)
 * Address ranges: 10076589-100766b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10076589(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x1cf20) != 0) {
    FUN_10073ec8((int *)(param_1 + 0x1cfe8));
    FUN_10073ce6((undefined4 *)(param_1 + 0x1cfd0));
    uVar3 = 0;
    if (*(int *)(param_1 + 0x1d20c) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x1d204) + 0x34 + uVar3 * 0x40);
        piVar1 = *(int **)(*(int *)(param_1 + 0x1d204) + 0x38 + uVar3 * 0x40);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x1d20c));
    }
    *(undefined4 *)(param_1 + 0x1d20c) = 0;
    if (*(int **)(param_1 + 0x1d220) != (int *)0x0) {
      FUN_100b5689(*(void **)(param_1 + 0x1cf20),*(int *)(param_1 + 0x34),
                   *(int **)(param_1 + 0x1d220));
      *(undefined4 *)(param_1 + 0x1d220) = 0;
    }
    piVar2 = *(int **)(param_1 + 0x1d21c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0x1d21c) = 0;
    }
    FUN_10074a2a(param_1);
    FUN_100b56f0(*(void **)(param_1 + 0x1cf20),*(int *)(param_1 + 0x34),*(int **)(param_1 + 0x1d1fc)
                );
    *(undefined4 *)(param_1 + 0x1d1fc) = 0;
    (**(code **)(**(int **)(param_1 + 0x1d200) + 8))(*(int **)(param_1 + 0x1d200));
    *(undefined4 *)(param_1 + 0x1d200) = 0;
    FUN_100b5187(extraout_ECX,0x28,param_1 + 0x1cf28);
    FUN_100b52c4(extraout_ECX_00,1,param_1 + 0x1cfc8,param_1 + 0x1cfcc);
    piVar2 = (int *)(*(int *)(param_1 + 0x1cf20) + 0x49c);
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
    FUN_100b6883(*(void **)(param_1 + 0x1cf20),*(int *)(param_1 + 0x34));
    FUN_100b4d37(*(int **)(param_1 + 0x1cf20));
    *(undefined4 *)(param_1 + 0x1cf20) = 0;
  }
  return;
}

