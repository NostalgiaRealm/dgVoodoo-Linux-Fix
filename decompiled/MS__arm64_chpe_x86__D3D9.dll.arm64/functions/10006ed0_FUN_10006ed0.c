/*
 * FUN_10006ed0 at 10006ed0
 * undefined FUN_10006ed0(void)
 * Address ranges: 10006ed0-1000702b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10006ed0(int param_1,uint param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  int extraout_w1;
  
  if (*(uint *)(param_1 + 0x4c) <= param_2) {
    return 0;
  }
  cVar5 = FUN_1003c738();
  iVar6 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + extraout_w1 * 4);
  uVar3 = *(uint *)(DAT_10195ad0 + 0x947);
  if ((uVar3 >> 1 & 1) != 0) {
    iVar6 = FUN_10003380(param_3);
    if (iVar6 == 0x10) {
      uVar7 = FUN_10003050(param_3);
      uVar9 = FUN_10003a00((&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100],uVar7);
      if ((uVar9 & 1) != 0) {
        iVar6 = 1;
        goto LAB_10006f88;
      }
    }
    iVar6 = 0;
  }
LAB_10006f88:
  if ((uVar3 >> 2 & 1) == 0) goto LAB_10006fe0;
  iVar8 = FUN_10003380(param_3);
  if (iVar8 == 0x20) {
    uVar7 = FUN_10003050(param_3);
    uVar9 = FUN_10003a00((&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100],uVar7);
    if ((uVar9 & 1) == 0) goto LAB_10006fcc;
    bVar4 = true;
  }
  else {
LAB_10006fcc:
    bVar4 = false;
  }
  if (bVar4) {
    iVar6 = iVar6 + 1;
  }
LAB_10006fe0:
  puVar1 = &DAT_10196598;
  if (cVar5 == '\0') {
    puVar1 = (undefined8 *)0x1019658c;
  }
  return *(int *)(puVar1 + iVar2 * 0x46) * iVar6;
}

