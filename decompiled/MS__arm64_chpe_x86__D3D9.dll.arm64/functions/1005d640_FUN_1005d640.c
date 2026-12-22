/*
 * FUN_1005d640 at 1005d640
 * undefined FUN_1005d640(void)
 * Address ranges: 1005d640-1005d72b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d640(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  ulonglong uVar11;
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
      uVar11 = *(ulonglong *)(*(int *)(param_1 + 0xf8f4) + uVar5 * 0x18);
      uVar4 = uVar5;
      if (uVar11 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar11) break;
        uVar8 = uVar5 + 1;
        uVar5 = uVar8;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar8);
    if ((uVar5 != uVar1) &&
       (plVar3 = (longlong *)(*(int *)(param_1 + 0xf8f4) + uVar5 * 0x18),
       *plVar3 == (longlong)param_2)) {
      iVar6 = (int)plVar3 + 0xc;
      pcVar9 = (char *)((int)plVar3 + 0xd);
      pbVar10 = (byte *)((int)plVar3 + 0x13);
      goto LAB_1005d6e8;
    }
  }
  iVar6 = 0;
  pcVar9 = (char *)0x1;
  pbVar10 = &DAT_00000007;
LAB_1005d6e8:
  cVar2 = *pcVar9;
  *pcVar9 = cVar2 + -1;
  *pbVar10 = (char)(cVar2 + -1) == '\0' | *pbVar10;
  local_10[0] = param_2;
  uVar11 = FUN_1005aeb0(iVar6);
  if ((uVar11 & 1) != 0) {
    FUN_10067e80(extraout_w13 + 0xf8f0,local_10);
  }
  return;
}

