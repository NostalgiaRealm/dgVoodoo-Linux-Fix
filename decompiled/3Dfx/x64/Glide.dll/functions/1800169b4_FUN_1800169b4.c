/*
 * FUN_1800169b4 at 1800169b4
 * undefined __fastcall FUN_1800169b4(longlong param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, uint param_8, undefined8 * param_9)
 * Address ranges: 1800169b4-180016c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800169b4(longlong param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  uint param_7,uint param_8,undefined8 *param_9)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  
  if (*(char *)(param_1 + 100) != '\0') {
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    UNLOCK();
    if (param_2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) {
      uVar11 = param_3 & 0xfffffff8;
      if (uVar11 < *(uint *)(*(longlong *)(param_1 + 0x30) + 0x82f)) {
        if ((param_6 < 9) && (bVar6 = (&DAT_180061b38)[(int)param_6], bVar6 < 9)) {
          lVar7 = (longlong)(int)param_5;
          if ((param_5 < 9) &&
             ((((byte)(&DAT_180061b38)[lVar7] < 9 && (param_8 < 0x10)) && (param_7 < 7)))) {
            uVar3 = FUN_180017684(param_4,param_5,param_6,param_7,param_8);
            if (uVar3 != 0) {
              if (param_4 == 3) {
                lVar7 = *(longlong *)(param_1 + 0x18);
                lVar9 = (longlong)param_2 * 0x4e8;
                uVar5 = *(uint *)(lVar9 + 700 + lVar7);
                uVar4 = uVar5 - uVar11;
                if (uVar3 + uVar11 <= uVar5) {
                  uVar4 = uVar3;
                }
                puVar8 = (undefined8 *)
                         ((ulonglong)(*(int *)(lVar9 + 0x2b8 + lVar7) + uVar11) +
                         *(longlong *)(lVar7 + 0x2b0));
                FUN_18005e240(puVar8,param_9,(ulonglong)uVar4);
                plVar2 = *(longlong **)(param_1 + 0x18);
                (**(code **)(*plVar2 + 0x250))
                          (plVar2,puVar8,(int)plVar2[(longlong)param_2 * 0x9d + 0x57] + uVar11,uVar4
                          );
              }
              else {
                uVar3 = (uint)bVar6;
                if ((byte)(&DAT_180061b38)[lVar7] <= bVar6) {
                  do {
                    uVar5 = FUN_180017684(3,*(int *)(&DAT_18005f888 + (longlong)(int)uVar3 * 4),
                                          *(int *)(&DAT_18005f888 + (longlong)(int)uVar3 * 4),
                                          param_7,param_8);
                    bVar6 = 0xff;
                    if (uVar3 < 9) {
                      bVar6 = (&DAT_180061b38)[(int)uVar3];
                    }
                    uVar4 = uVar5;
                    if ((bool)(bVar6 & 1) == (param_4 != 1)) {
                      lVar9 = *(longlong *)(param_1 + 0x18);
                      lVar10 = (longlong)param_2 * 0x4e8;
                      uVar1 = *(uint *)(lVar10 + 700 + lVar9);
                      uVar4 = uVar1 - uVar11;
                      if (uVar5 + uVar11 <= uVar1) {
                        uVar4 = uVar5;
                      }
                      puVar8 = (undefined8 *)
                               ((ulonglong)(*(int *)(lVar9 + 0x2b8 + lVar10) + uVar11) +
                               *(longlong *)(lVar9 + 0x2b0));
                      FUN_18005e240(puVar8,param_9,(ulonglong)uVar4);
                      plVar2 = *(longlong **)(param_1 + 0x18);
                      (**(code **)(*plVar2 + 0x250))
                                (plVar2,puVar8,(int)plVar2[(longlong)param_2 * 0x9d + 0x57] + uVar11
                                 ,uVar4);
                      uVar11 = uVar11 + uVar4;
                    }
                    uVar3 = uVar3 - 1;
                    param_9 = (undefined8 *)((longlong)param_9 + (ulonglong)uVar4);
                  } while ((int)(uint)(byte)(&DAT_180061b38)[lVar7] <= (int)uVar3);
                }
              }
            }
          }
        }
      }
    }
    LOCK();
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

