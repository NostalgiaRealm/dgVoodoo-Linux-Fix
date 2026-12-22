/*
 * FUN_100188b6 at 100188b6
 * undefined4 __fastcall FUN_100188b6(void * param_1)
 * Address ranges: 100188b6-10018942
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100188b6(void *param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  FUN_100d150c((int *)((int)param_1 + 0x3d0),0,0x60);
  piVar1 = (int *)((int)param_1 + 0x430);
  piVar3 = FUN_100d150c(piVar1,0,0x348);
  if (*(int *)((int)param_1 + 4) != 0) {
    uVar5 = 0;
    do {
      piVar3 = *(int **)(*(int *)((int)param_1 + 4) + 4 + uVar5 * 8);
      piVar1[uVar5] = (int)piVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xd2);
  }
  uVar5 = 1;
LAB_10018902:
  do {
    if ((&UNK_100d3a00)[uVar5] != '\0') {
      pcVar2 = *(code **)(**(int **)((int)param_1 + 0x14) + 0x48);
      if (uVar5 == 0x1a) {
        uVar4 = FUN_10017cc4(param_1,piVar1[uVar5]);
        piVar3 = (int *)(*pcVar2)(0x1a,uVar4);
        uVar5 = 0x1b;
        goto LAB_10018902;
      }
      piVar3 = (int *)(*pcVar2)(uVar5);
    }
    uVar5 = uVar5 + 1;
    if (0xd1 < uVar5) {
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
  } while( true );
}

