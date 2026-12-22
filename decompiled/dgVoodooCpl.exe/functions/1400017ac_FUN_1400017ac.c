/*
 * FUN_1400017ac at 1400017ac
 * undefined __fastcall FUN_1400017ac(longlong * param_1, undefined4 param_2, int param_3, undefined4 param_4, char param_5)
 * Address ranges: 1400017ac-140001b0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400017ac(longlong *param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  char cVar5;
  uint uVar6;
  HWND hWnd;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  undefined8 local_c8;
  undefined8 uStack_c0;
  uint local_b8;
  CHAR local_a8 [128];
  
  iVar13 = param_3 + -1;
  if (param_3 == 0) {
    iVar13 = 0;
  }
  hWnd = GetDlgItem(*(HWND *)(param_1[1] + 0x18),(int)param_1[2]);
  SendMessageW(hWnd,0x14b,0,0);
  FUN_14000e690(param_1[1],(int)param_1[2],param_1[5],-1);
  if ((char)param_1[6] != '\0') {
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026614,-0xe);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026618,-0xf);
    FUN_14000e690(param_1[1],(int)param_1[2],0x14002661c,-0x10);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026620,-8);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026628,-9);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026630,-10);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026638,-0xb);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026648,-0xc);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026650,-0xd);
    FUN_14000e690(param_1[1],(int)param_1[2],0x14002665c,-0x12);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026668,-0x13);
    FUN_14000e690(param_1[1],(int)param_1[2],0x140026678,-0x11);
  }
  iVar10 = *(int *)(*param_1 + 600);
  if (iVar10 != -1) {
    plVar2 = *(longlong **)(*param_1 + 0x210 + (longlong)iVar10 * 8);
    uVar6 = (**(code **)(*plVar2 + 0x60))(plVar2,param_2,iVar13,param_4);
    FUN_140024c18((LPVOID)param_1[3]);
    uVar12 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    if (uVar6 != 0) {
      do {
        local_b8 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        plVar2 = *(longlong **)(*param_1 + 0x210 + (longlong)*(int *)(*param_1 + 600) * 8);
        cVar5 = (**(code **)(*plVar2 + 0x68))(plVar2,param_2,iVar13,param_4,uVar12,&local_c8);
        uVar11 = 0;
        if (cVar5 != '\0') {
          if ((int)param_1[4] != 0) {
            lVar3 = param_1[3];
            do {
              if ((((uint)local_c8 == *(uint *)(lVar3 + uVar11 * 0x14)) &&
                  (local_c8._4_4_ == *(uint *)(lVar3 + 4 + uVar11 * 0x14))) &&
                 ((param_5 == '\0' || (local_b8 == *(uint *)(lVar3 + 0x10 + uVar11 * 0x14)))))
              goto LAB_140001ae0;
              uVar8 = (int)uVar11 + 1;
              uVar11 = (ulonglong)uVar8;
            } while (uVar8 < *(uint *)(param_1 + 4));
          }
          FUN_140001344((longlong)param_1,local_a8,(uint)local_c8,(ulonglong)local_c8._4_4_,
                        -(uint)(param_5 != '\0') & local_b8);
          FUN_14000e690(param_1[1],(int)param_1[2],(LPARAM)local_a8,
                        (ulonglong)*(uint *)(param_1 + 4));
          iVar10 = *(int *)((longlong)param_1 + 0x24);
          if ((int)param_1[4] == iVar10) {
            uVar11 = 0x10;
            if (iVar10 != 0) {
              uVar11 = (ulonglong)(uint)(iVar10 * 2);
            }
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar11;
            puVar7 = (undefined8 *)thunk_FUN_140024bf4(SUB168(ZEXT816(0x14) * auVar4,0));
            if (puVar7 == (undefined8 *)0x0) goto LAB_140001ae0;
            iVar10 = (int)uVar11;
            puVar9 = puVar7;
            if (iVar10 != 0) {
              do {
                *puVar9 = 0;
                puVar9[1] = 0;
                *(undefined4 *)(puVar9 + 2) = 0;
                puVar9 = (undefined8 *)((longlong)puVar9 + 0x14);
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            FUN_140024fd0(puVar7,(undefined8 *)param_1[3],
                          (ulonglong)*(uint *)((longlong)param_1 + 0x24) * 0x14);
            FUN_140024c18((LPVOID)param_1[3]);
            param_1[3] = (longlong)puVar7;
            *(int *)((longlong)param_1 + 0x24) = iVar10;
          }
          uVar8 = *(uint *)(param_1 + 4);
          lVar3 = param_1[3];
          puVar1 = (undefined4 *)(lVar3 + (ulonglong)uVar8 * 0x14);
          *puVar1 = (uint)local_c8;
          puVar1[1] = local_c8._4_4_;
          puVar1[2] = (undefined4)uStack_c0;
          puVar1[3] = uStack_c0._4_4_;
          *(uint *)(lVar3 + 0x10 + (ulonglong)uVar8 * 0x14) = local_b8;
          *(int *)(param_1 + 4) = (int)param_1[4] + 1;
        }
LAB_140001ae0:
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar6);
    }
  }
  return;
}

