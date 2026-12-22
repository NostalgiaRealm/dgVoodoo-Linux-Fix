/*
 * FUN_1800c087c at 1800c087c
 * int __fastcall FUN_1800c087c(longlong param_1, RECT * param_2, RECT * param_3, HWND param_4, longlong param_5, uint param_6)
 * Address ranges: 1800c087c-1800c0bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c087c(longlong param_1,RECT *param_2,RECT *param_3,HWND param_4,longlong param_5,
                 uint param_6)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  RECT *pRVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar11;
  RECT *pRVar12;
  ulonglong uVar13;
  undefined8 local_res8;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar14;
  tagRECT local_68;
  tagRECT local_58;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 local_3c;
  uint7 uVar10;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  iVar7 = -0x7789f794;
  if ((param_6 & ~((-(uint)(*(char *)(param_1 + 400) != '\0') & 0x1fc) + 3)) == 0) {
    pRVar12 = (RECT *)0x0;
    iVar7 = -0x7789f794;
    if (param_5 == 0) {
      FUN_180015914(&local_res8);
      iVar7 = -0x7789f798;
      if (*(char *)(*(longlong *)(param_1 + 0x58) + 0x6819) == '\0') {
        uVar11 = (ulonglong)*(uint *)(param_1 + 0xd4);
        uVar8 = 0;
        iVar7 = -0x7789f794;
        do {
          uVar8 = uVar8 + 1;
          uVar13 = (ulonglong)uVar8;
          if (*(uint *)(param_1 + 0xd4) < uVar8) {
            FUN_1800081f4(*(longlong *)(param_1 + 0x58),*(longlong *)(param_1 + 0x68));
            iVar2 = *(int *)(param_1 + 0xcc);
            uVar10 = (uint7)(uVar13 >> 8);
            lVar9 = CONCAT71(uVar10,1);
            if (((param_6 & 0x104) == 0) || (pRVar6 = (RECT *)0x0, iVar2 == 5)) {
              pRVar6 = (RECT *)0x1;
            }
            if (iVar2 == 1) {
              if (*(char *)(param_1 + 0x101) == '\0') goto LAB_1800c096e;
LAB_1800c09b8:
              lVar9 = (ulonglong)uVar10 << 8;
            }
            else {
              if (iVar2 != 2) {
                if (iVar2 == 3) goto LAB_1800c09b8;
                if (iVar2 != 5) break;
              }
LAB_1800c096e:
              if (param_2 != (RECT *)0x0 || param_3 != (RECT *)0x0) {
                pRVar6 = pRVar12;
              }
            }
            if ((char)pRVar6 != '\0') {
              if ((char)lVar9 == '\0') {
                local_48 = 0;
                local_40 = 0;
                local_68.left = 0;
                local_68.top = 0;
                local_68.right = 0;
                local_68.bottom = 0;
                local_3c = 1;
                local_58.left = 0;
                local_58.top = 0;
                local_58.right = 0;
                local_58.bottom = 0;
                uVar13 = CONCAT44(uVar14,*(int *)(param_1 + 0x9c));
                SetRect(&local_58,0,0,*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c));
                if (param_2 != (RECT *)0x0) {
                  IntersectRect(&local_58,&local_58,param_2);
                }
                if (*(char *)(param_1 + 0x101) == '\0') {
                  uVar13 = CONCAT44((int)(uVar13 >> 0x20),*(int *)(param_1 + 0x9c));
                  SetRect(&local_68,0,0,*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c));
                  param_2 = pRVar12;
                  if (param_3 != (RECT *)0x0) {
                    IntersectRect(&local_68,&local_68,param_3);
                  }
                }
                else {
                  local_68.left = local_58.left;
                  local_68.top = local_58.top;
                  local_68.right = local_58.right;
                  local_68.bottom = local_58.bottom;
                  pRVar12 = param_3;
                }
                (**(code **)**(undefined8 **)(param_1 + 0x60))();
                (**(code **)**(undefined8 **)(param_1 + 0x68))();
                uVar11 = 0;
                lVar9 = 0;
                (**(code **)(**(longlong **)(param_1 + 0x88) + 0x108))
                          (*(longlong **)(param_1 + 0x88),0,0,0,uVar13 & 0xffffffff00000000,
                           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 8) + 0x70),
                           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x68) + 8) + 0x70),
                           &local_68);
                param_3 = pRVar12;
              }
              else {
                plVar1 = (longlong *)(param_1 + 0x60);
                (*(code *)**(undefined8 **)*plVar1)();
                local_res8 = *(undefined8 *)(*(longlong *)(*plVar1 + 8) + 0x70);
                uVar13 = 1;
                while (uVar8 = (uint)uVar13, uVar8 <= *(uint *)(param_1 + 0xd4)) {
                  (*(code *)**(undefined8 **)plVar1[uVar13])();
                  FUN_180014f38(plVar1[uVar8 - 1],
                                *(undefined8 *)(*(longlong *)(plVar1[uVar13] + 8) + 0x70));
                  plVar3 = *(longlong **)(param_1 + 0x58);
                  lVar4 = plVar1[uVar8 - 1];
                  if ((((lVar4 == plVar3[6]) || (lVar4 == plVar3[7])) || (lVar4 == plVar3[8])) ||
                     (lVar4 == plVar3[9])) {
                    (**(code **)(*plVar3 + 0x48))();
                  }
                  uVar13 = (ulonglong)(uVar8 + 1);
                }
                FUN_180014f38(*(longlong *)(param_1 + 0x60 + (ulonglong)(uVar8 - 1) * 8),local_res8)
                ;
                plVar1 = *(longlong **)(param_1 + 0x58);
                lVar4 = *(longlong *)(param_1 + 0x60 + (ulonglong)(uVar8 - 1) * 8);
                if (((lVar4 == plVar1[6]) || (lVar4 == plVar1[7])) ||
                   ((lVar4 == plVar1[8] || (lVar4 == plVar1[9])))) {
                  (**(code **)(*plVar1 + 0x48))();
                }
              }
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0x110));
              iVar7 = 0;
              if ((param_6 & 0x100) == 0) {
                iVar7 = *(int *)(param_1 + 0xd0);
              }
              cVar5 = FUN_180016cac((longlong *)(param_1 + 8),*(longlong *)(param_1 + 0x60),lVar9,
                                    uVar11,param_2,param_3,iVar7,param_4);
              iVar7 = -0x7fffbffb;
              if (cVar5 != '\0') {
                iVar7 = 0;
              }
            }
            break;
          }
        } while ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x60 + uVar13 * 8) + 8) + 0x100)
                  >> 0xb & 1) == 0);
      }
      FUN_180015990();
    }
  }
  return iVar7;
}

