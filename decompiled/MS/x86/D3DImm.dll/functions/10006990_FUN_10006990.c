/*
 * FUN_10006990 at 10006990
 * undefined4 __fastcall FUN_10006990(void * param_1)
 * Address ranges: 10006990-10006a1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10006990(void *param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  FUN_1005cdfc((int *)((int)param_1 + 0x230),0,0x60);
  piVar1 = (int *)((int)param_1 + 0x290);
  piVar3 = FUN_1005cdfc(piVar1,0,0x264);
  if (*(int *)((int)param_1 + 4) != 0) {
    uVar5 = 0;
    do {
      piVar3 = *(int **)(*(int *)((int)param_1 + 4) + 4 + uVar5 * 8);
      piVar1[uVar5] = (int)piVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x99);
  }
  uVar5 = 1;
LAB_100069dc:
  do {
    if ((&UNK_1005ed08)[uVar5] != '\0') {
      pcVar2 = *(code **)(**(int **)((int)param_1 + 0x14) + 0x50);
      if (uVar5 == 0x1a) {
        uVar4 = FUN_10005efd(param_1,piVar1[uVar5]);
        piVar3 = (int *)(*pcVar2)(0x1a,uVar4);
        uVar5 = 0x1b;
        goto LAB_100069dc;
      }
      piVar3 = (int *)(*pcVar2)(uVar5);
    }
    uVar5 = uVar5 + 1;
    if (0x98 < uVar5) {
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  } while( true );
}

