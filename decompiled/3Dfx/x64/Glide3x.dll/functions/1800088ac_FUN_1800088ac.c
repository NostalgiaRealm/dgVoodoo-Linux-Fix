/*
 * FUN_1800088ac at 1800088ac
 * undefined __fastcall FUN_1800088ac(longlong param_1, int param_2, uint param_3, uint param_4, int param_5, int param_6, uint param_7, uint param_8, undefined8 * param_9, int param_10, int param_11)
 * Address ranges: 1800088ac-180008a86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800088ac(longlong param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                  uint param_7,uint param_8,undefined8 *param_9,int param_10,int param_11)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if ((((((param_2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) && (param_10 <= param_11))
          && (-1 < param_10)) && ((param_5 < 9 && ((int)param_4 < 9)))) &&
        ((param_7 < 0x10 && (param_6 + 3U < 7)))) &&
       ((param_8 == 3 || ((param_4 & 1) == (uint)(param_8 != 1))))) {
      uVar8 = param_3 & 0xfffffff8;
      for (; (int)param_4 < param_5; param_5 = param_5 + -1) {
        iVar5 = FUN_18000576c(param_8,param_5,param_5,param_6,param_7);
        uVar8 = uVar8 + iVar5;
      }
      lVar3 = *(longlong *)(param_1 + 0x18);
      uVar1 = *(uint *)((longlong)param_2 * 0x4e8 + 0x334 + lVar3);
      if (uVar8 < uVar1) {
        uVar2 = *(uint *)(&DAT_1800618f8 + (longlong)(int)param_4 * 4);
        uVar7 = 1;
        if (uVar2 >> ((&DAT_1800618f3)[param_6] & 0x1f) != 0) {
          uVar7 = uVar2 >> ((&DAT_1800618f3)[param_6] & 0x1f);
        }
        uVar4 = uVar2;
        if (param_6 < 0) {
          uVar4 = uVar7;
          uVar7 = uVar2;
        }
        iVar5 = ((uVar4 << 0x10 | uVar7) >> 0x10) * (uint)(byte)(&DAT_180061928)[(int)param_7];
        uVar7 = ((param_11 - param_10) + 1) * iVar5;
        uVar2 = uVar1 - uVar8;
        if (uVar7 + uVar8 <= uVar1) {
          uVar2 = uVar7;
        }
        uVar8 = iVar5 * param_10 + uVar8 + *(int *)((longlong)param_2 * 0x4e8 + 0x330 + lVar3);
        puVar6 = (undefined8 *)((ulonglong)uVar8 + *(longlong *)(lVar3 + 0x328));
        FUN_180060130(puVar6,param_9,(ulonglong)uVar2);
        (**(code **)(**(longlong **)(param_1 + 0x18) + 0x290))
                  (*(longlong **)(param_1 + 0x18),puVar6,uVar8,uVar2);
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

