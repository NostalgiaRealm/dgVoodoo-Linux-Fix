/*
 * FUN_1800b1580 at 1800b1580
 * int __fastcall FUN_1800b1580(longlong param_1, RECT * param_2, RECT * param_3, HWND param_4, longlong param_5)
 * Address ranges: 1800b1580-1800b1998
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b1580(longlong param_1,RECT *param_2,RECT *param_3,HWND param_4,longlong param_5)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  char cVar7;
  char *pcVar8;
  int *piVar9;
  LARGE_INTEGER *lpPerformanceCount;
  int iVar10;
  uint uVar11;
  ulonglong uVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  RECT *in_stack_ffffffffffffff48;
  uint local_98;
  RECT *local_90;
  RECT *local_88;
  tagRECT local_78;
  tagRECT local_68;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_4c;
  ulonglong uVar12;
  
  iVar10 = -0x7789f795;
  if (*(char *)(param_1 + 0x2d0) != '\0') {
    iVar10 = 0;
    uVar15 = 0;
    local_98 = 0;
    local_88 = in_stack_ffffffffffffff48;
    do {
      if (*(uint *)(param_1 + 0xe38) <= (uint)uVar15) {
        return iVar10;
      }
      iVar10 = -0x7789f794;
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xe30) + uVar15 * 8);
      plVar16 = plVar3;
      if (plVar3 == (longlong *)0x0) {
        plVar16 = (longlong *)&DAT_00000008;
      }
      if (param_5 == 0) {
        FUN_180015914(&stack0x00000030);
        plVar14 = plVar3 + 10;
        iVar10 = -0x7789f798;
        if (plVar3 == (longlong *)0x0) {
          plVar14 = (longlong *)&DAT_00000058;
        }
        if (*(char *)(*plVar14 + 0x6819) == '\0') {
          uVar13 = (ulonglong)*(uint *)((longlong)plVar16 + 0xcc);
          iVar10 = -0x7789f794;
          for (uVar11 = 1; uVar12 = (ulonglong)uVar11, uVar11 <= *(uint *)((longlong)plVar16 + 0xcc)
              ; uVar11 = uVar11 + 1) {
            if ((*(uint *)(*(longlong *)(plVar16[uVar12 + 0xb] + 8) + 0x100) >> 0xb & 1) != 0)
            goto LAB_1800b1969;
          }
          FUN_1800081f4(*plVar14,plVar16[0xc]);
          piVar9 = (int *)((longlong)plVar3 + 0xc4);
          if (plVar3 == (longlong *)0x0) {
            piVar9 = (int *)&DAT_000000cc;
          }
          iVar2 = *piVar9;
          local_90 = param_3;
          if (iVar2 == 1) {
            pcVar8 = (char *)((longlong)plVar3 + 0xf9);
            if (plVar3 == (longlong *)0x0) {
              pcVar8 = &DAT_00000101;
            }
            if (*pcVar8 != '\0') {
LAB_1800b17a8:
              local_58 = 0;
              local_50 = 0;
              local_4c = 1;
              piVar9 = (int *)((longlong)plVar3 + 0x94);
              plVar14 = plVar3 + 0x12;
              if (plVar3 == (longlong *)0x0) {
                piVar9 = (int *)&DAT_0000009c;
                plVar14 = (longlong *)&DAT_00000098;
              }
              local_78.left = 0;
              local_78.top = 0;
              local_78.right = 0;
              local_78.bottom = 0;
              local_68.left = 0;
              local_68.top = 0;
              local_68.right = 0;
              local_68.bottom = 0;
              uVar15 = CONCAT44((int)((ulonglong)local_88 >> 0x20),*piVar9);
              SetRect(&local_68,0,0,(int)*plVar14,*piVar9);
              if (param_2 != (RECT *)0x0) {
                IntersectRect(&local_68,&local_68,param_2);
              }
              pcVar8 = (char *)((longlong)plVar3 + 0xf9);
              if (plVar3 == (longlong *)0x0) {
                pcVar8 = &DAT_00000101;
              }
              if (*pcVar8 == '\0') {
                uVar15 = CONCAT44((int)(uVar15 >> 0x20),*piVar9);
                SetRect(&local_78,0,0,(int)*plVar14,*piVar9);
                if (param_3 != (RECT *)0x0) {
                  IntersectRect(&local_78,&local_78,param_3);
                }
                local_90 = (RECT *)0x0;
                local_88 = (RECT *)0x0;
              }
              else {
                local_78.left = local_68.left;
                local_78.top = local_68.top;
                local_78.right = local_68.right;
                local_78.bottom = local_68.bottom;
                local_88 = param_2;
              }
              (*(code *)**(undefined8 **)plVar16[0xb])();
              (*(code *)**(undefined8 **)plVar16[0xc])();
              plVar14 = plVar3 + 0x10;
              if (plVar3 == (longlong *)0x0) {
                plVar14 = (longlong *)&DAT_00000088;
              }
              uVar13 = 0;
              uVar12 = 0;
              (**(code **)(*(longlong *)*plVar14 + 0x108))
                        ((longlong *)*plVar14,0,0,0,uVar15 & 0xffffffff00000000,
                         *(undefined8 *)(*(longlong *)(plVar16[0xb] + 8) + 0x70),
                         *(undefined8 *)(*(longlong *)(plVar16[0xc] + 8) + 0x70),&local_78);
              goto LAB_1800b18e7;
            }
            if (param_2 == (RECT *)0x0 && param_3 == (RECT *)0x0) goto LAB_1800b16ea;
          }
          else {
            if (iVar2 != 2) {
              if (iVar2 == 3) goto LAB_1800b17a8;
              if (iVar2 != 5) goto LAB_1800b1969;
            }
            if (param_2 == (RECT *)0x0 && param_3 == (RECT *)0x0) {
LAB_1800b16ea:
              plVar1 = plVar16 + 0xb;
              (*(code *)**(undefined8 **)*plVar1)();
              uVar4 = *(undefined8 *)(*(longlong *)(*plVar1 + 8) + 0x70);
              uVar15 = 1;
              while (uVar11 = (uint)uVar15, uVar11 <= *(uint *)((longlong)plVar16 + 0xcc)) {
                (*(code *)**(undefined8 **)plVar1[uVar15])();
                FUN_180014f38(plVar1[uVar11 - 1],
                              *(undefined8 *)(*(longlong *)(plVar1[uVar15] + 8) + 0x70));
                plVar5 = (longlong *)*plVar14;
                lVar6 = plVar1[uVar11 - 1];
                if ((((lVar6 == plVar5[6]) || (lVar6 == plVar5[7])) || (lVar6 == plVar5[8])) ||
                   (lVar6 == plVar5[9])) {
                  (**(code **)(*plVar5 + 0x48))();
                }
                uVar15 = (ulonglong)(uVar11 + 1);
              }
              FUN_180014f38(plVar16[(ulonglong)(uVar11 - 1) + 0xb],uVar4);
              plVar14 = (longlong *)*plVar14;
              lVar6 = plVar16[(ulonglong)(uVar11 - 1) + 0xb];
              if (((lVar6 == plVar14[6]) || (lVar6 == plVar14[7])) ||
                 ((lVar6 == plVar14[8] || (local_88 = param_2, lVar6 == plVar14[9])))) {
                (**(code **)(*plVar14 + 0x48))();
                local_88 = param_2;
              }
LAB_1800b18e7:
              plVar14 = plVar3 + 0x24;
              if (plVar3 == (longlong *)0x0) {
                plVar14 = (longlong *)&DAT_00000128;
              }
              lpPerformanceCount = (LARGE_INTEGER *)(plVar3 + 0x21);
              *(int *)plVar14 = (int)*plVar14 + 1;
              if (plVar3 == (longlong *)0x0) {
                lpPerformanceCount = (LARGE_INTEGER *)0x110;
              }
              QueryPerformanceCounter(lpPerformanceCount);
              plVar14 = plVar3 + 0x19;
              if (plVar3 == (longlong *)0x0) {
                plVar14 = (longlong *)&DAT_000000d0;
              }
              cVar7 = FUN_180016cac(plVar16,plVar16[0xb],uVar12,uVar13,local_88,local_90,
                                    (int)*plVar14,param_4);
              uVar15 = (ulonglong)local_98;
              iVar10 = -0x7fffbffb;
              if (cVar7 != '\0') {
                iVar10 = 0;
              }
            }
          }
        }
LAB_1800b1969:
        FUN_180015990();
      }
      local_98 = (int)uVar15 + 1;
      uVar15 = (ulonglong)local_98;
    } while (-1 < iVar10);
  }
  return iVar10;
}

