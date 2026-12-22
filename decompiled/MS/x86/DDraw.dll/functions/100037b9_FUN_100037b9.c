/*
 * FUN_100037b9 at 100037b9
 * undefined4 __thiscall FUN_100037b9(void * this, void * param_1, int param_2, HWND param_3, uint param_4, WPARAM param_5, LONG * param_6, char param_7, LRESULT * param_8)
 * Address ranges: 100037b9-10003a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100037b9(void *this,void *param_1,int param_2,HWND param_3,uint param_4,WPARAM param_5,
            LONG *param_6,char param_7,LRESULT *param_8)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined3 uVar5;
  uint in_EAX;
  undefined3 extraout_var;
  LRESULT *extraout_EAX;
  undefined3 extraout_var_00;
  uint extraout_EAX_00;
  LRESULT *pLVar6;
  LPRECT ptVar7;
  short sVar8;
  tagRECT local_18;
  
  if ((param_4 == 0x113) && (param_5 == 0xaaaa)) {
    bVar1 = FUN_10004936(0);
    pLVar6 = (LRESULT *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      uVar5 = (**(code **)(*(int *)this + 4))();
      sVar8 = (short)uVar5 << 8;
      if ((char)uVar5 != '\0') {
        bVar2 = FUN_10004150(this);
        sVar8 = (short)CONCAT31(uVar5,bVar2);
        *(byte *)((int)param_1 + 0x784) = bVar2 ^ 1;
        FUN_100041ce(this);
        FUN_1005e658(DAT_1006c210);
        if (*(char *)((int)param_1 + 0x784) != '\0') {
          FUN_1005ef85(param_1,param_3,param_2,1);
        }
      }
      if (((param_7 == '\0') || ((char)((ushort)sVar8 >> 8) == '\0')) ||
         (*(char *)(param_2 + 0x3d) == '\0')) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
      FUN_100042d7(this,cVar3,(char)sVar8);
      FUN_1000431f(this);
      DAT_1006c240 = DAT_1006c240 + -1;
      LeaveCriticalSection(DAT_1006c230);
      pLVar6 = extraout_EAX;
    }
    *param_8 = 0;
    param_8 = pLVar6;
    goto LAB_10003888;
  }
  if (param_7 == '\0') {
LAB_10003973:
    if (((param_4 != 0x104) || (param_5 != 0xd)) || (((uint)param_6 & 0x20000000) == 0)) {
LAB_10003915:
      return in_EAX & 0xffffff00;
    }
    bVar1 = FUN_10004936(1);
    if (bVar1) {
      cVar3 = (**(code **)(*(int *)this + 0x2c))(param_3);
      FUN_1000405a(this,cVar3);
      DAT_1006c240 = DAT_1006c240 + -1;
      LeaveCriticalSection(DAT_1006c230);
    }
    else {
      PostMessageW(param_3,0x400,0x44454745,1);
    }
    (**(code **)(*(int *)this + 0x30))(param_3);
    *param_8 = 0;
  }
  else {
    if (param_4 < 0xa4) {
      if (param_4 != 0xa3) {
        if (param_4 < 0x47) {
          if (((param_4 != 0x46) && (param_4 != 3)) && (param_4 != 5)) {
            if ((param_4 == 6) || (in_EAX = param_4 - 0x1c, in_EAX == 0)) {
              bVar1 = FUN_10004936(5);
              in_EAX = CONCAT31(extraout_var_00,bVar1);
              if (bVar1) {
                cVar3 = (**(code **)(*(int *)this + 4))();
                if ((cVar3 == '\0') || (*(char *)(param_2 + 0x3d) == '\0')) {
                  cVar3 = '\0';
                }
                else {
                  cVar3 = '\x01';
                }
                cVar4 = FUN_10004150(this);
                FUN_100042d7(this,cVar3,cVar4);
                DAT_1006c240 = DAT_1006c240 + -1;
                LeaveCriticalSection(DAT_1006c230);
                in_EAX = extraout_EAX_00;
              }
            }
            goto LAB_10003915;
          }
        }
        else if (((param_4 != 0x47) && (param_4 != 0xa1)) && (in_EAX = param_4 - 0xa2, in_EAX != 0))
        goto LAB_10003915;
      }
    }
    else if (((param_4 != 0xa4) && (param_4 != 0xa5)) && (param_4 != 0xa6)) {
      if (param_4 == 0x214) {
        ptVar7 = FUN_1005ee0c(param_1,&local_18,param_3,*(int **)(param_2 + 8),param_6,param_5);
        *param_6 = ptVar7->left;
        param_6[1] = ptVar7->top;
        param_6[2] = ptVar7->right;
        param_6[3] = ptVar7->bottom;
        *(LONG *)(param_2 + 0xc) = param_6[2] - *param_6;
        *(LONG *)(param_2 + 0x10) = param_6[3] - param_6[1];
        *param_8 = 1;
        goto LAB_10003888;
      }
      if (((param_4 != 0x216) && (param_4 != 0x231)) && (in_EAX = param_4 - 0x232, in_EAX != 0))
      goto LAB_10003973;
    }
    pLVar6 = (LRESULT *)DefWindowProcW(param_3,param_4,param_5,(LPARAM)param_6);
    *param_8 = (LRESULT)pLVar6;
    param_8 = pLVar6;
  }
LAB_10003888:
  return CONCAT31((int3)((uint)param_8 >> 8),1);
}

