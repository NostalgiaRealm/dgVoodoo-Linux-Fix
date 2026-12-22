/*
 * FUN_10084490 at 10084490
 * undefined FUN_10084490(void)
 * Address ranges: 10084490-1008451b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10084490(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    iVar2 = *param_2;
    uVar6 = 0;
    uVar4 = uVar1;
    do {
      uVar5 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x20);
      uVar3 = uVar5;
      if (uVar7 <= (ulonglong)(longlong)iVar2) {
        if ((ulonglong)(longlong)iVar2 <= uVar7) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar6);
    if (uVar5 != uVar1) {
      if (*(longlong *)(uVar5 * 0x20 + *(int *)(param_1 + 4)) == (longlong)iVar2) {
        return (uVar5 * 0x20 | 0x10) + *(int *)(param_1 + 4);
      }
    }
  }
  return 0;
}

