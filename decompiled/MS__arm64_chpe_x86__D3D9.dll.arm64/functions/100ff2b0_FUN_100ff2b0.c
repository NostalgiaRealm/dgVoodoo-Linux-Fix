/*
 * FUN_100ff2b0 at 100ff2b0
 * undefined FUN_100ff2b0(void)
 * Address ranges: 100ff2b0-100ff343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ff2b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar4 = uVar1;
    do {
      uVar3 = uVar4 + uVar6 >> 1;
      uVar5 = *(ulonglong *)(*(int *)(param_1 + 0x18) + uVar3 * 0x880);
      uVar2 = uVar3;
      if (uVar5 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar5) break;
        uVar6 = uVar3 + 1;
        uVar3 = uVar6;
        uVar2 = uVar4;
      }
      uVar4 = uVar2;
    } while (uVar4 != uVar6);
    if (uVar3 != uVar1) {
      if (*(longlong *)(uVar3 * 0x880 + *(int *)(param_1 + 0x18)) == (longlong)param_2) {
        return (uVar3 * 0x880 | 0x10) + *(int *)(param_1 + 0x18);
      }
    }
  }
  return 0;
}

