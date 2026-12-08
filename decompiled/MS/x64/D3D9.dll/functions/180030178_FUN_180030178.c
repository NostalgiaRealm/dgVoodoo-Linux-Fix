/*
 * FUN_180030178 at 180030178
 * undefined8 __fastcall FUN_180030178(longlong * param_1, longlong param_2, longlong param_3, HWND param_4, uint param_5, WPARAM param_6, LONG * param_7, char param_8, LRESULT * param_9)
 * Address ranges: 180030178-180030530
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180030178(longlong *param_1,longlong param_2,longlong param_3,HWND param_4,uint param_5,
             WPARAM param_6,LONG *param_7,char param_8,LRESULT *param_9)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulonglong in_RAX;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  longlong *plVar9;
  LRESULT *pLVar10;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  LPRECT ptVar11;
  LRESULT LVar12;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar14;
  tagRECT local_58;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  if ((param_5 == 0x113) && (param_6 == 0xaaaa)) {
    bVar4 = FUN_1800317e0(0);
    pLVar10 = (LRESULT *)CONCAT71(extraout_var,bVar4);
    if (bVar4) {
      cVar5 = (**(code **)(*param_1 + 8))(param_1);
      bVar4 = false;
      if (cVar5 != '\0') {
        cVar6 = FUN_180030dc0(param_1);
        iVar7 = (int)CONCAT71(extraout_var_00,cVar6);
        bVar4 = iVar7 != 0;
        *(bool *)((longlong)param_1 + 0x43) = bVar4;
        *(bool *)(param_2 + 0x820) = iVar7 == 0;
        local_58._0_8_ = (**(code **)(*param_1 + 0x28))(param_1);
        uVar8 = (**(code **)(*param_1 + 0x20))(param_1);
        if (((local_58._0_8_ != 0) &&
            (plVar9 = (longlong *)(&DAT_1801138e0)[(ulonglong)uVar8 * 0x4b],
            plVar9 != (longlong *)0x0)) &&
           (plVar9 = (longlong *)
                     (**(code **)(*plVar9 + 0x60))
                               (plVar9,local_58._0_8_,0,0,CONCAT44(uVar13,4),CONCAT44(uVar14,2),2,0,
                                0,0), plVar9 != (longlong *)0x0)) {
          (**(code **)(*plVar9 + 0x38))(plVar9);
          (**(code **)(*plVar9 + 0x20))(plVar9);
        }
        if (*(HWND *)(DAT_180112f20 + 0x3b0) != (HWND)0x0) {
          PostMessageW(*(HWND *)(DAT_180112f20 + 0x3b0),0x408,0,0);
        }
        if (*(char *)(param_2 + 0x820) != '\0') {
          FUN_1800f9c10(param_2,param_4,param_3,'\x01');
        }
      }
      if (((param_8 == '\0') || (cVar5 == '\0')) ||
         (cVar5 = '\x01', *(char *)(param_3 + 0x55) == '\0')) {
        cVar5 = '\0';
      }
      FUN_180030f64(param_1,cVar5,bVar4);
      FUN_180031128(param_1);
      pLVar10 = (LRESULT *)FUN_18003186c();
    }
    *param_9 = 0;
    param_9 = pLVar10;
  }
  else {
    if (param_8 != '\0') {
      if (param_5 < 0xa4) {
        if ((param_5 == 0xa3) || ((param_5 == 3 || (param_5 == 5)))) {
LAB_1800304d6:
          LVar12 = DefWindowProcW(param_4,param_5,param_6,(LPARAM)param_7);
          *param_9 = LVar12;
          return 1;
        }
        if ((param_5 != 6) && (param_5 != 0x1c)) {
          if ((param_5 != 0x46) && (param_5 != 0x47)) {
            uVar8 = param_5 - 0xa1;
            in_RAX = (ulonglong)uVar8;
            if ((uVar8 != 0) && (uVar8 != 1)) goto LAB_180030383;
          }
          goto LAB_1800304d6;
        }
        bVar4 = FUN_1800317e0(5);
        in_RAX = CONCAT71(extraout_var_01,bVar4);
        if (bVar4) {
          cVar5 = (**(code **)(*param_1 + 8))(param_1);
          if ((cVar5 == '\0') || (*(char *)(param_3 + 0x55) == '\0')) {
            cVar5 = '\0';
          }
          else {
            cVar5 = '\x01';
          }
          cVar6 = FUN_180030dc0(param_1);
          bVar4 = (int)CONCAT71(extraout_var_02,cVar6) != 0;
          *(bool *)((longlong)param_1 + 0x43) = bVar4;
          FUN_180030f64(param_1,cVar5,bVar4);
          in_RAX = FUN_18003186c();
        }
        goto LAB_180030383;
      }
      if (((param_5 == 0xa4) || (param_5 == 0xa5)) || (param_5 == 0xa6)) goto LAB_1800304d6;
      if (param_5 == 0x214) {
        ptVar11 = FUN_1800f9a54(param_2,&local_58,param_4,*(longlong **)(param_3 + 0x10),param_7,
                                param_6);
        LVar1 = ptVar11->top;
        LVar2 = ptVar11->right;
        LVar3 = ptVar11->bottom;
        param_7[0] = ptVar11->left;
        param_7[1] = LVar1;
        param_7[2] = LVar2;
        param_7[3] = LVar3;
        *(LONG *)(param_3 + 0x18) = param_7[2] - *param_7;
        *(LONG *)(param_3 + 0x1c) = param_7[3] - param_7[1];
        *param_9 = 1;
        goto LAB_18003031a;
      }
      if (param_5 == 0x216) goto LAB_1800304d6;
      uVar8 = param_5 - 0x231;
      in_RAX = (ulonglong)uVar8;
      if ((uVar8 == 0) || (uVar8 == 1)) goto LAB_1800304d6;
    }
    if (((param_5 != 0x104) || (param_6 != 0xd)) || (((ulonglong)param_7 & 0x20000000) == 0)) {
LAB_180030383:
      return in_RAX & 0xffffffffffffff00;
    }
    bVar4 = FUN_1800317e0(1);
    if (bVar4) {
      cVar5 = (**(code **)(*param_1 + 0x58))(param_1,param_4);
      FUN_180030c58(param_1,cVar5);
      FUN_18003186c();
    }
    else {
      PostMessageW(param_4,0x400,0x44454745,1);
    }
    (**(code **)(*param_1 + 0x60))(param_1,param_4);
    *param_9 = 0;
  }
LAB_18003031a:
  return CONCAT71((int7)((ulonglong)param_9 >> 8),1);
}

