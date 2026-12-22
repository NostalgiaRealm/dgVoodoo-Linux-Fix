/*
 * FUN_18000877c at 18000877c
 * undefined1 __fastcall FUN_18000877c(longlong param_1, uint param_2, uint param_3)
 * Address ranges: 18000877c-180008844
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_18000877c(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  bool bVar10;
  int local_res10 [6];
  
  local_res10[0] =
       FUN_180008848(param_1,(undefined8 *)((ulonglong)param_2 + *(longlong *)(param_1 + 0x58)),
                     param_3);
  uVar9 = local_res10[0] != -1;
  if ((bool)uVar9) {
    uVar8 = 0;
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x84);
    lVar1 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + 8 + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18);
    iVar3 = *(int *)(lVar1 + 0x10 + uVar6 * 0x28);
    bVar10 = iVar3 == 0;
    if (iVar3 != 0) {
      lVar4 = *(longlong *)(lVar1 + 8 + uVar6 * 0x28);
      lVar2 = *(longlong *)(param_1 + 0x70);
      do {
        iVar3 = FUN_18005c3a0((byte *)((ulonglong)*(uint *)(lVar4 + uVar8 * 4) +
                                      *(longlong *)(param_1 + 0x70)),
                              (byte *)(local_res10[0] + lVar2));
        if (iVar3 == 0) {
          *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - param_3);
          break;
        }
        lVar4 = *(longlong *)(lVar1 + 8 + uVar6 * 0x28);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar1 + 0x10 + uVar6 * 0x28));
      bVar10 = (int)uVar8 == *(int *)(lVar1 + 0x10 + uVar6 * 0x28);
    }
    if (bVar10) {
      uVar5 = FUN_180008d30((longlong *)(lVar1 + (uVar6 * 5 + 1) * 8),local_res10);
      uVar9 = (undefined1)uVar5;
    }
  }
  return uVar9;
}

