/*
 * FUN_1800afd68 at 1800afd68
 * undefined __fastcall FUN_1800afd68(longlong param_1, uint param_2, longlong param_3, longlong * param_4, longlong * param_5)
 * Address ranges: 1800afd68-1800afec4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800afd68(longlong param_1,uint param_2,longlong param_3,longlong *param_4,
                  longlong *param_5)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint local_res10 [2];
  
  uVar9 = (ulonglong)param_2;
  if (param_3 == *(longlong *)(param_1 + 0x13b8 + uVar9 * 8)) {
    return;
  }
  FUN_1800f86e0(local_res10);
  bVar4 = (byte)param_2;
  if (param_4 == (longlong *)0x0) {
    if (param_5 == (longlong *)0x0) {
      bVar2 = false;
      lVar8 = 0;
      goto LAB_1800afdfd;
    }
    lVar8 = param_5[0x1c];
    iVar3 = (int)param_5[0x1f];
  }
  else {
    lVar8 = param_4[0xb];
    iVar3 = *(int *)((longlong)param_4 + 0x74);
    param_5 = param_4;
  }
  bVar2 = iVar3 == 0x28 || iVar3 == 0x29;
  (**(code **)(*param_5 + 8))(param_5);
  *(uint *)(param_5 + 7) = *(uint *)(param_5 + 7) | 1 << (bVar4 + 0x10 & 0x1f);
LAB_1800afdfd:
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1a8))
            (*(longlong **)(param_1 + 0x28),uVar9,0,lVar8,0);
  lVar8 = *(longlong *)(param_1 + 0x13b8 + uVar9 * 8);
  if (lVar8 != 0) {
    puVar1 = (uint *)(lVar8 + 0x38);
    *puVar1 = *puVar1 & ~(1 << (bVar4 + 0x10 & 0x1f));
    (**(code **)(**(longlong **)(param_1 + 0x13b8 + uVar9 * 8) + 0x10))();
  }
  *(longlong **)(param_1 + 0x13b8 + uVar9 * 8) = param_5;
  if ((param_5 == (longlong *)0x0) || (*(char *)((longlong)param_5 + 0x3e) == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  uVar5 = 1 << (bVar4 & 0x1f);
  uVar7 = ~uVar5;
  *(uint *)(param_1 + 0x67fc) = iVar3 << (bVar4 & 0x1f) | uVar7 & *(uint *)(param_1 + 0x67fc);
  uVar6 = uVar5 | *(uint *)(param_1 + 0x6800);
  if (!bVar2) {
    uVar6 = uVar7 & *(uint *)(param_1 + 0x6800);
  }
  *(uint *)(param_1 + 0x6800) = uVar6;
  uVar6 = uVar5 | *(uint *)(param_1 + 0x6804);
  if (!bVar2) {
    uVar6 = uVar7 & *(uint *)(param_1 + 0x6804);
  }
  *(uint *)(param_1 + 0x6804) = uVar6;
  FUN_1800f871c();
  return;
}

