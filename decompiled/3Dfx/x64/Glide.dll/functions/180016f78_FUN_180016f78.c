/*
 * FUN_180016f78 at 180016f78
 * undefined __fastcall FUN_180016f78(longlong param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8, undefined8 * param_9, int param_10, int param_11)
 * Address ranges: 180016f78-180017181
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180016f78(longlong param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,undefined8 *param_9,int param_10,int param_11)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if ((((param_2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) && (param_10 <= param_11)) &&
        (-1 < param_10)) && (param_5 < 9)) {
      bVar1 = (&DAT_180061b38)[(int)param_5];
      uVar8 = (uint)bVar1;
      if ((((bVar1 < 9) && (param_4 < 9)) &&
          ((bVar2 = (&DAT_180061b38)[(int)param_4], bVar2 < 9 && ((param_7 < 0x10 && (param_6 < 7)))
           ))) && ((param_8 == 3 || ((bool)(bVar2 & 1) == (param_8 != 1))))) {
        uVar6 = param_3 & 0xfffffff8;
        if (bVar2 < bVar1) {
          do {
            iVar4 = FUN_180017684(param_8,*(int *)(&DAT_18005f888 + (longlong)(int)uVar8 * 4),
                                  *(int *)(&DAT_18005f888 + (longlong)(int)uVar8 * 4),param_6,
                                  param_7);
            uVar6 = uVar6 + iVar4;
            uVar8 = uVar8 - 1;
          } while ((int)(uint)bVar2 < (int)uVar8);
        }
        lVar3 = *(longlong *)(param_1 + 0x18);
        uVar8 = *(uint *)((longlong)param_2 * 0x4e8 + 700 + lVar3);
        if (uVar6 < uVar8) {
          uVar9 = (uint)(byte)(&DAT_180060bf8)[(int)param_7];
          uVar5 = FUN_180017634(param_4,param_6);
          iVar4 = (uVar5 >> 0x10) * uVar9;
          uVar9 = ((param_11 - param_10) + 1) * iVar4;
          uVar5 = uVar8 - uVar6;
          if (uVar9 + uVar6 <= uVar8) {
            uVar5 = uVar9;
          }
          uVar8 = iVar4 * param_10 + uVar6 + *(int *)((longlong)param_2 * 0x4e8 + 0x2b8 + lVar3);
          puVar7 = (undefined8 *)((ulonglong)uVar8 + *(longlong *)(lVar3 + 0x2b0));
          FUN_18005e240(puVar7,param_9,(ulonglong)uVar5);
          (**(code **)(**(longlong **)(param_1 + 0x18) + 0x250))
                    (*(longlong **)(param_1 + 0x18),puVar7,uVar8,uVar5);
        }
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

