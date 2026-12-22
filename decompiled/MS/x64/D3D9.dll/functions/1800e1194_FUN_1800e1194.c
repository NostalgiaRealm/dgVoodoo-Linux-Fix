/*
 * FUN_1800e1194 at 1800e1194
 * undefined __fastcall FUN_1800e1194(longlong param_1, ulonglong param_2, longlong * param_3, uint param_4, longlong * param_5)
 * Address ranges: 1800e1194-1800e131a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e1194(longlong param_1,ulonglong param_2,longlong *param_3,uint param_4,
                  longlong *param_5)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    plVar1 = (longlong *)(param_1 + 0xb30);
    *(undefined4 *)(param_1 + 0xb38) = 0;
    uVar3 = FUN_1800e88a8(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                          *(longlong *)(param_1 + 0xb10),param_1,*(longlong *)(param_1 + 0xb78),
                          param_5,plVar1);
    if (*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) {
      iVar6 = *(int *)(param_1 + 0xb38);
      bVar2 = FUN_1800e8240(uVar3,param_4,0);
      uVar5 = 0;
      if (bVar2) {
        if (iVar6 != 0) {
          do {
            lVar8 = *plVar1;
            lVar7 = uVar5 * 3;
            uVar4 = *(uint *)(lVar8 + uVar5 * 0xc);
            bVar2 = FUN_1800e8240(uVar4,uVar3,0);
            if (bVar2) {
              FUN_1800e07dc(param_1,param_2,*(undefined4 *)(lVar8 + 8 + lVar7 * 4),uVar4,uVar3);
            }
            uVar4 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar4;
          } while (uVar4 < *(uint *)(param_1 + 0xb38));
        }
        FUN_1800e07dc(param_1,param_2,0xffffffff,uVar3,param_4);
        for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0xb38);
            uVar5 = (ulonglong)((uint)uVar5 + 1)) {
          lVar8 = *plVar1;
          lVar7 = uVar5 * 3;
          uVar3 = *(uint *)(lVar8 + 4 + uVar5 * 0xc);
          bVar2 = FUN_1800e8240(param_4,uVar3,0);
          if (bVar2) {
            FUN_1800e07dc(param_1,param_2,*(undefined4 *)(lVar8 + 8 + lVar7 * 4),param_4,uVar3);
          }
        }
      }
      else if (iVar6 != 0) {
        do {
          lVar8 = *plVar1;
          lVar7 = uVar5 * 3;
          uVar3 = *(uint *)(lVar8 + 4 + uVar5 * 0xc);
          uVar4 = *(uint *)(lVar8 + uVar5 * 0xc);
          bVar2 = FUN_1800e8240(uVar4,uVar3,0);
          if (bVar2) {
            FUN_1800e07dc(param_1,param_2,*(undefined4 *)(lVar8 + 8 + lVar7 * 4),uVar4,uVar3);
          }
          uVar3 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar3;
        } while (uVar3 < *(uint *)(param_1 + 0xb38));
      }
    }
  }
  return;
}

