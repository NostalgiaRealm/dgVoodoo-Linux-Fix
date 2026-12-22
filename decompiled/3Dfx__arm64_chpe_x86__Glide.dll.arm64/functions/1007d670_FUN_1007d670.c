/*
 * FUN_1007d670 at 1007d670
 * undefined FUN_1007d670(void)
 * Address ranges: 1007d670-1007d71b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007d670(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_3 != 0xffffffff) {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x1700;
    uVar2 = *(uint *)(iVar3 + 0x1d7c);
    if (uVar2 != 0) {
      uVar7 = 0;
      uVar5 = uVar2;
      do {
        uVar6 = uVar5 + uVar7 >> 1;
        uVar8 = *(ulonglong *)(*(int *)(iVar3 + 0x1d78) + uVar6 * 0x10);
        uVar4 = uVar6;
        if (uVar8 <= param_3) {
          if (param_3 <= uVar8) break;
          uVar7 = uVar6 + 1;
          uVar6 = uVar7;
          uVar4 = uVar5;
        }
        uVar5 = uVar4;
      } while (uVar5 != uVar7);
      if (uVar6 != uVar2) {
        if ((*(ulonglong *)(uVar6 * 0x10 + *(int *)(iVar3 + 0x1d78)) == (ulonglong)param_3) &&
           (piVar1 = (int *)((uVar6 * 0x10 | 0xc) + *(int *)(iVar3 + 0x1d78)), piVar1 != (int *)0x0)
           ) {
          *(undefined1 *)(*piVar1 + 0x20) = 0;
        }
      }
    }
  }
  return;
}

