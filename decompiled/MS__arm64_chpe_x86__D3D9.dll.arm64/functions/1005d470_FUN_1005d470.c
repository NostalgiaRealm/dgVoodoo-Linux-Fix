/*
 * FUN_1005d470 at 1005d470
 * undefined FUN_1005d470(void)
 * Address ranges: 1005d470-1005d553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d470(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  ulonglong uVar10;
  int extraout_w13;
  int local_10 [4];
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xf8f8);
  if (uVar1 != 0) {
    uVar8 = 0;
    uVar7 = uVar1;
    do {
      uVar5 = uVar7 + uVar8 >> 1;
      uVar10 = *(ulonglong *)(*(int *)(param_1 + 0xf8f4) + uVar5 * 0x18);
      uVar4 = uVar5;
      if (uVar10 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar10) break;
        uVar8 = uVar5 + 1;
        uVar5 = uVar8;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar8);
    if ((uVar5 != uVar1) &&
       (plVar3 = (longlong *)(*(int *)(param_1 + 0xf8f4) + uVar5 * 0x18),
       *plVar3 == (longlong)param_2)) {
      pcVar6 = (char *)((int)plVar3 + 0xc);
      pbVar9 = (byte *)((int)plVar3 + 0x13);
      goto LAB_1005d510;
    }
  }
  pcVar6 = (char *)0x0;
  pbVar9 = &DAT_00000007;
LAB_1005d510:
  cVar2 = *pcVar6;
  *pcVar6 = cVar2 + -1;
  *pbVar9 = (char)(cVar2 + -1) == '\0' | *pbVar9;
  local_10[0] = param_2;
  uVar10 = FUN_1005aeb0(pcVar6);
  if ((uVar10 & 1) != 0) {
    FUN_10067e80(extraout_w13 + 0xf8f0,local_10);
  }
  return;
}

