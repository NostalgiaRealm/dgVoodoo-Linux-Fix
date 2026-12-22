/*
 * FUN_180099668 at 180099668
 * undefined FUN_180099668(void)
 * Address ranges: 180099668-1800997d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180099668(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if ((*(longlong *)(param_1 + 0x1b8) == 0) || (*(longlong *)(param_1 + 0x208) == 0)) {
    FUN_1800980c0(param_1);
  }
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    uVar1 = param_2 + *(int *)(param_1 + 0x3c) * param_3;
    uVar7 = (ulonglong)uVar1;
    lVar4 = param_1 + ((ulonglong)(uVar1 >> 6) + 0x4c) * 8;
    uVar5 = (ulonglong)(uVar1 >> 3) & 7;
    uVar2 = uVar7 * 0x20;
    uVar6 = uVar2 | 0x10;
    *(byte *)(lVar4 + uVar5) = *(byte *)(lVar4 + uVar5) & ((byte)(1 << (uVar7 & 7)) ^ 0xff);
    iVar3 = (*__imp_USER32_dll_IsRectEmpty)(uVar6 + *(longlong *)(param_1 + 0x84));
    if (iVar3 == 0) {
      FUN_1800989c8(param_1,param_2,param_3);
      (*__imp_USER32_dll_UnionRect)
                (uVar6 + *(longlong *)(param_1 + 0x218),uVar6 + *(longlong *)(param_1 + 0x218),
                 uVar6 + *(longlong *)(param_1 + 0x84));
      (*__imp_USER32_dll_SetRectEmpty)(uVar6 + *(longlong *)(param_1 + 0x84));
    }
    else {
      iVar3 = (*__imp_USER32_dll_IsRectEmpty)(uVar6 + *(longlong *)(param_1 + 0x1c8));
      if ((iVar3 == 0) &&
         ((*(byte *)(lVar4 + ((ulonglong)(uVar1 >> 3) & 7)) >> (uVar7 & 7) & 1) != 0)) {
        lVar4 = *(longlong *)(param_1 + 0x1c8);
        FUN_1800986b0((float)*(int *)(uVar2 + lVar4 + 0x10),(float)*(int *)(uVar2 + lVar4 + 0x14),
                      (float)*(int *)(uVar2 + lVar4 + 0x18),(float)*(int *)(uVar2 + lVar4 + 0x1c),
                      param_1,param_2,param_3,0);
      }
    }
  }
  return;
}

