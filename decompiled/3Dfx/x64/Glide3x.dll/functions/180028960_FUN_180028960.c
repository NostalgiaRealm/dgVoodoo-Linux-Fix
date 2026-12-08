/*
 * FUN_180028960 at 180028960
 * undefined __fastcall FUN_180028960(longlong param_1)
 * Address ranges: 180028960-180028a3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180028960(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  iVar4 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x33)) {
    do {
      lVar1 = (longlong)iVar4;
      if (*(char *)(param_1 + 0x32f9 + lVar1) != '\0') {
        lVar3 = lVar1 * 0x1a0 + param_1;
        uVar6 = (ulonglong)*(uint *)(lVar3 + 0x2dbc);
        uVar2 = *(uint *)(param_1 + 0x2e10 + (lVar1 * 0xd + uVar6) * 0x20);
        uVar5 = uVar2;
        for (; (uint)uVar6 <= *(uint *)(lVar3 + 0x2db8); uVar6 = (ulonglong)((uint)uVar6 + 1)) {
          lVar1 = uVar6 * 0x20;
          if (*(uint *)(lVar1 + 0x2e10 + lVar3) == uVar5) {
            uVar5 = uVar5 + (int)(longlong)
                                 (*(float *)(lVar1 + 0x2e20 + lVar3) *
                                 *(float *)(lVar1 + 0x2e1c + lVar3));
          }
          else {
            FUN_180014a48(*(longlong **)(param_1 + 0x3300),uVar2,uVar5,0,'\0');
            uVar2 = *(uint *)(lVar1 + 0x2e10 + lVar3);
            uVar5 = uVar2;
          }
        }
        FUN_180014a48(*(longlong **)(param_1 + 0x3300),uVar2,uVar5,0,'\0');
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(*(longlong *)(param_1 + 8) + 0x33));
  }
  return;
}

