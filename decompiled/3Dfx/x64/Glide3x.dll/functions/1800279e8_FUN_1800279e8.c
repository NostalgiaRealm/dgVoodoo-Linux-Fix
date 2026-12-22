/*
 * FUN_1800279e8 at 1800279e8
 * undefined __fastcall FUN_1800279e8(longlong param_1)
 * Address ranges: 1800279e8-180027abe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800279e8(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar1 = *(longlong *)(param_1 + 8);
  for (iVar3 = 0; iVar3 < *(int *)(lVar1 + 0x33); iVar3 = iVar3 + 1) {
    lVar1 = (longlong)iVar3;
    if (*(char *)(param_1 + 0x32f9 + lVar1) != '\0') {
      lVar4 = lVar1 * 0x1a0 + param_1;
      uVar6 = (ulonglong)*(uint *)(lVar4 + 0x2dbc);
      uVar2 = *(uint *)(param_1 + 0x2e10 + (lVar1 * 0xd + uVar6) * 0x20);
      uVar5 = uVar2;
      for (; (uint)uVar6 <= *(uint *)(lVar4 + 0x2db8); uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        lVar1 = uVar6 * 0x20;
        if (*(uint *)(lVar4 + 0x2e10 + lVar1) == uVar5) {
          uVar5 = uVar5 + (int)(longlong)
                               (*(float *)(lVar4 + 0x2e20 + lVar1) *
                               *(float *)(lVar4 + 0x2e1c + lVar1));
        }
        else {
          FUN_180013f0c(*(longlong **)(param_1 + 0x3300),uVar2,uVar5,0,'\0');
          uVar2 = *(uint *)(lVar4 + 0x2e10 + lVar1);
          uVar5 = uVar2;
        }
      }
      FUN_180013f0c(*(longlong **)(param_1 + 0x3300),uVar2,uVar5,0,'\0');
    }
    lVar1 = *(longlong *)(param_1 + 8);
  }
  return;
}

