/*
 * FUN_1000928b at 1000928b
 * undefined __fastcall FUN_1000928b(int param_1)
 * Address ranges: 1000928b-100093b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000928b(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xcf20) != 0) {
    FUN_10006b7d((int *)(param_1 + 0xcfe8));
    FUN_1000699b((undefined4 *)(param_1 + 0xcfd0));
    uVar3 = 0;
    if (*(int *)(param_1 + 0xd20c) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0xd204) + 0x34 + uVar3 * 0x40);
        piVar1 = *(int **)(*(int *)(param_1 + 0xd204) + 0x38 + uVar3 * 0x40);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xd20c));
    }
    *(undefined4 *)(param_1 + 0xd20c) = 0;
    if (*(int **)(param_1 + 0xd220) != (int *)0x0) {
      FUN_10046b07(*(void **)(param_1 + 0xcf20),*(int *)(param_1 + 0x34),*(int **)(param_1 + 0xd220)
                  );
      *(undefined4 *)(param_1 + 0xd220) = 0;
    }
    piVar2 = *(int **)(param_1 + 0xd21c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0xd21c) = 0;
    }
    FUN_100076d6(param_1);
    FUN_10046b6e(*(void **)(param_1 + 0xcf20),*(int *)(param_1 + 0x34),*(int **)(param_1 + 0xd1fc));
    *(undefined4 *)(param_1 + 0xd1fc) = 0;
    (**(code **)(**(int **)(param_1 + 0xd200) + 8))(*(int **)(param_1 + 0xd200));
    *(undefined4 *)(param_1 + 0xd200) = 0;
    FUN_100467dc(extraout_ECX,0x28,param_1 + 0xcf28);
    FUN_10046919(extraout_ECX_00,1,param_1 + 0xcfc8,param_1 + 0xcfcc);
    piVar2 = (int *)(*(int *)(param_1 + 0xcf20) + 0x49c);
    LOCK();
    if (param_1 == *piVar2) {
      *piVar2 = 0;
    }
    UNLOCK();
    FUN_1004a9ad(*(void **)(param_1 + 0xcf20),*(int *)(param_1 + 0x34));
    FUN_10046399(*(int **)(param_1 + 0xcf20));
    *(undefined4 *)(param_1 + 0xcf20) = 0;
  }
  return;
}

