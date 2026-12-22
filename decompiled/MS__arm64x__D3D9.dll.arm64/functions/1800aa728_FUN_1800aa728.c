/*
 * FUN_1800aa728 at 1800aa728
 * undefined FUN_1800aa728(void)
 * Address ranges: 1800aa728-1800aa887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aa728(longlong param_1,uint param_2,longlong param_3,longlong *param_4,
                  longlong *param_5)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar2 = param_1 + (ulonglong)param_2 * 8;
  if (param_3 == *(longlong *)(lVar2 + 0x13b8)) {
    return;
  }
  if (param_4 == (longlong *)0x0) {
    if (param_5 == (longlong *)0x0) {
      param_5 = (longlong *)0x0;
      bVar1 = false;
      lVar6 = 0;
      goto LAB_1800aa7c8;
    }
    lVar6 = param_5[0x1c];
    iVar3 = (int)param_5[0x1f];
  }
  else {
    lVar6 = param_4[0xb];
    iVar3 = *(int *)((longlong)param_4 + 0x74);
    param_5 = param_4;
  }
  bVar1 = iVar3 - 0x28U < 2;
  (**(code **)(*param_5 + 8))(param_5);
  *(uint *)(param_5 + 7) = 1 << (ulonglong)(param_2 + 0x10 & 0x1f) | *(uint *)(param_5 + 7);
LAB_1800aa7c8:
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1a8))
            (*(longlong **)(param_1 + 0x28),(ulonglong)param_2,0,lVar6,0);
  lVar6 = *(longlong *)(lVar2 + 0x13b8);
  if (lVar6 != 0) {
    *(uint *)(lVar6 + 0x38) =
         *(uint *)(lVar6 + 0x38) & (1 << (ulonglong)(param_2 + 0x10 & 0x1f) ^ 0xffffffffU);
    (**(code **)(**(longlong **)(lVar2 + 0x13b8) + 0x10))();
  }
  *(longlong **)(lVar2 + 0x13b8) = param_5;
  if ((param_5 == (longlong *)0x0) || (*(char *)((longlong)param_5 + 0x3e) == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  uVar4 = 1 << (ulonglong)(param_2 & 0x1f);
  *(uint *)(param_1 + 0x67fc) =
       iVar3 << (ulonglong)(param_2 & 0x1f) | *(uint *)(param_1 + 0x67fc) & (uVar4 ^ 0xffffffff);
  if (bVar1) {
    uVar5 = *(uint *)(param_1 + 0x6800) | uVar4;
    uVar4 = *(uint *)(param_1 + 0x6804) | uVar4;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x6800) & (uVar4 ^ 0xffffffff);
    uVar4 = *(uint *)(param_1 + 0x6804) & (uVar4 ^ 0xffffffff);
  }
  *(uint *)(param_1 + 0x6800) = uVar5;
  *(uint *)(param_1 + 0x6804) = uVar4;
  return;
}

