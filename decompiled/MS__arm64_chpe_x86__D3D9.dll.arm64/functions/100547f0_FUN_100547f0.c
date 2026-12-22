/*
 * FUN_100547f0 at 100547f0
 * undefined FUN_100547f0(void)
 * Address ranges: 100547f0-10054923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100547f0(uint *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = param_2 * 0x20;
  uVar4 = *(uint *)(&DAT_101864c8 + param_2 * 4);
  uVar2 = *(uint *)(&DAT_101864f8 + iVar1);
  *param_3 = CONCAT44(*(uint *)(&DAT_101864f4 + iVar1) & param_1[1],
                      *(uint *)(&DAT_101864f0 + param_2 * 0x20) & *param_1);
  uVar3 = *(uint *)(&DAT_10186500 + iVar1);
  param_3[1] = CONCAT44(*(uint *)(&DAT_101864fc + iVar1) & param_1[3],uVar2 & param_1[2]);
  uVar2 = *(uint *)(&DAT_10186508 + iVar1);
  param_3[2] = CONCAT44(*(uint *)(&DAT_10186504 + iVar1) & param_1[5],uVar3 & param_1[4]);
  param_3[3] = CONCAT44(*(uint *)(&DAT_1018650c + iVar1) & param_1[7],uVar2 & param_1[6]);
  param_3[4] = CONCAT44(param_1[9] & uVar4,param_1[8] & uVar4);
  param_3[5] = CONCAT44(param_1[0xb] & uVar4,param_1[10] & uVar4);
  param_3[6] = CONCAT44(param_1[0xd] & uVar4,param_1[0xc] & uVar4);
  return;
}

