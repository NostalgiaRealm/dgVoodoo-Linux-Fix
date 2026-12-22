/*
 * FUN_100fd380 at 100fd380
 * undefined FUN_100fd380(void)
 * Address ranges: 100fd380-100fd43b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fd380(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar1 = -0x7789f795;
  if (((*(char *)(param_1 + -0x14) == '\0') &&
      (iVar1 = -0x7789f794, param_2 < *(uint *)(param_1 + -0x591c))) &&
     (iVar1 = FUN_10023b88(*(undefined4 *)(*(int *)(param_1 + -0x5920) + param_2 * 4),&local_28),
     -1 < iVar1)) {
    *(undefined4 *)(param_1 + -0x58d4) = uStack_1c;
    *param_3 = local_28;
    param_3[1] = uStack_24;
    param_3[3] = uStack_1c;
    param_3[2] = local_20;
  }
  return iVar1;
}

