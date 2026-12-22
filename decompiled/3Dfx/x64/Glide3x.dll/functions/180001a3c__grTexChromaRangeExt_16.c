/*
 * _grTexChromaRangeExt@16 at 180001a3c
 * undefined __fastcall _grTexChromaRangeExt@16(int param_1, uint param_2, uint param_3)
 * Address ranges: 180001a3c-180001b1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexChromaRangeExt_16(int param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  int iVar10;
  
                    /* 0x1a3c  71  _grTexChromaRangeExt@16
                       0x1a3c  171  grTexChromaRangeExt */
  puVar1 = (undefined8 *)FUN_1800067fc();
  if (*(char *)((longlong)puVar1 + 100) != '\0') {
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + 1;
    UNLOCK();
    uVar2 = FUN_1800065a4(puVar1,2);
    if ((char)uVar2 != '\0') {
      plVar9 = (longlong *)puVar1[3];
      uVar3 = FUN_18000a938((longlong)plVar9,(ulonglong)param_2);
      uVar3 = uVar3 & 0xffffffff;
      uVar4 = FUN_18000a938((longlong)plVar9,(ulonglong)param_3);
      uVar4 = uVar4 & 0xffffffff;
      uVar5 = 0xff000000;
      iVar10 = 3;
      do {
        uVar7 = uVar5 & (uint)uVar4;
        uVar8 = uVar5 & (uint)uVar3;
        if (uVar7 < uVar8) {
          uVar4 = (ulonglong)((uint)uVar4 & ~uVar5 | uVar8);
          uVar3 = (ulonglong)((uint)uVar3 & ~uVar5 | uVar7);
        }
        uVar5 = uVar5 >> 8;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      lVar6 = (longlong)param_1 * 0x55;
      if (((int)uVar3 != *(int *)((longlong)plVar9 + lVar6 + 0x1be)) ||
         ((int)uVar4 != *(int *)((longlong)plVar9 + lVar6 + 0x1c2))) {
        (**(code **)(*plVar9 + 0x288))(plVar9,param_1,uVar3,uVar4);
        *(int *)(lVar6 + 0x1be + puVar1[3]) = (int)uVar3;
        *(int *)(lVar6 + 0x1c2 + puVar1[3]) = (int)uVar4;
      }
    }
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

