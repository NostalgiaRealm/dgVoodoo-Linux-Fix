/*
 * FUN_100128b0 at 100128b0
 * undefined FUN_100128b0(void)
 * Address ranges: 100128b0-100129af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100128b0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  int *extraout_w15;
  int *extraout_w15_00;
  int *piVar5;
  int *extraout_w15_01;
  
  iVar1 = *(int *)(param_1 + 0x3660);
  FUN_1001c920(iVar1);
  iVar4 = 0x35d0;
  uVar2 = FUN_100112c8(iVar1 + 4,*(int *)(iVar1 + 0x1b0) + 0x35d0,param_2,param_3,param_4 != 0);
  piVar5 = extraout_w15;
  if (param_4 != 0) {
    if (param_2 == 5) {
      uVar2 = FUN_100112c8(uVar2,*extraout_w15 + iVar4,3,0,0);
      uVar3 = 4;
      piVar5 = extraout_w15_00;
    }
    else {
      if (1 < param_2 - 3U) goto LAB_10012968;
      uVar3 = 5;
    }
    FUN_100112c8(uVar2,*piVar5 + iVar4,uVar3,0,0);
    piVar5 = extraout_w15_01;
  }
LAB_10012968:
  *(uint *)(*piVar5 + 0x3620) = *(uint *)(*piVar5 + 0x3620) & 0xffffc001 | *(uint *)(iVar1 + 0xe4);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

