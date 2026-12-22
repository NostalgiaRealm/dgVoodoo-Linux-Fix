/*
 * FUN_100ff5b0 at 100ff5b0
 * undefined FUN_100ff5b0(void)
 * Address ranges: 100ff5b0-100ff647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ff5b0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    iVar2 = *param_2;
    uVar7 = 0;
    uVar5 = uVar1;
    do {
      uVar4 = uVar5 + uVar7 >> 1;
      uVar6 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar4 * 0x880);
      uVar3 = uVar4;
      if (uVar6 <= (ulonglong)(longlong)iVar2) {
        if ((ulonglong)(longlong)iVar2 <= uVar6) break;
        uVar7 = uVar4 + 1;
        uVar4 = uVar7;
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
    } while (uVar5 != uVar7);
    if (uVar4 != uVar1) {
      if (*(longlong *)(uVar4 * 0x880 + *(int *)(param_1 + 4)) == (longlong)iVar2) {
        return (uVar4 * 0x880 | 0x10) + *(int *)(param_1 + 4);
      }
    }
  }
  return 0;
}

