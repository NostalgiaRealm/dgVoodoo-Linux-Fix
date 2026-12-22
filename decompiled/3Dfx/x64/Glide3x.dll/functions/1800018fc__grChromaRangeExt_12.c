/*
 * _grChromaRangeExt@12 at 1800018fc
 * undefined __fastcall _grChromaRangeExt@12(uint param_1, uint param_2)
 * Address ranges: 1800018fc-1800019d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grChromaRangeExt_12(uint param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
                    /* 0x18fc  10  _grChromaRangeExt@12
                       0x18fc  110  grChromaRangeExt */
  puVar1 = (undefined8 *)FUN_1800067fc();
  if (*(char *)((longlong)puVar1 + 100) != '\0') {
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + 1;
    UNLOCK();
    uVar2 = FUN_1800065a4(puVar1,1);
    if ((char)uVar2 != '\0') {
      plVar7 = (longlong *)puVar1[3];
      uVar3 = FUN_18000a938((longlong)plVar7,(ulonglong)param_1);
      uVar3 = uVar3 & 0xffffffff;
      uVar4 = FUN_18000a938((longlong)plVar7,(ulonglong)param_2);
      uVar4 = uVar4 & 0xffffffff;
      uVar5 = 0xff000000;
      iVar9 = 3;
      do {
        uVar6 = uVar5 & (uint)uVar4;
        uVar8 = uVar5 & (uint)uVar3;
        if (uVar6 < uVar8) {
          uVar4 = (ulonglong)((uint)uVar4 & ~uVar5 | uVar8);
          uVar3 = (ulonglong)((uint)uVar3 & ~uVar5 | uVar6);
        }
        uVar5 = uVar5 >> 8;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (((int)uVar3 != *(int *)((longlong)plVar7 + 0x14a)) ||
         ((int)uVar4 != *(int *)((longlong)plVar7 + 0x14e))) {
        (**(code **)(*plVar7 + 0x278))(plVar7,uVar3,uVar4);
        *(int *)(puVar1[3] + 0x14a) = (int)uVar3;
        *(int *)(puVar1[3] + 0x14e) = (int)uVar4;
      }
    }
    LOCK();
    *(int *)(puVar1 + 0xc) = *(int *)(puVar1 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

