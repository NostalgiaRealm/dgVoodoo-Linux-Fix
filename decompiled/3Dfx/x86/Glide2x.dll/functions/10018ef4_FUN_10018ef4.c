/*
 * FUN_10018ef4 at 10018ef4
 * undefined4 __thiscall FUN_10018ef4(void * this, void * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10018ef4-100190f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10018ef4(void *this,void *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  WNDPROC this_00;
  int *piVar2;
  undefined4 uVar3;
  uint extraout_EAX;
  uint uVar4;
  undefined4 extraout_EAX_00;
  undefined4 uVar5;
  undefined4 local_18 [5];
  
  uVar3 = DAT_1005974c;
  uVar5 = 0;
  *(void **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  this_00 = FUN_10042ab3(uVar3,&PTR_s_DGD3D11ROOT_100593ac,0);
  *(WNDPROC *)((int)this + 0x3180) = this_00;
  uVar4 = 0;
  if (this_00 == (WNDPROC)0x0) goto LAB_100190aa;
  FUN_10044179(this_00,uVar5,(int)this);
  piVar2 = (int *)FUN_100375ff(param_1,local_18);
  uVar3 = FUN_1003fa67(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),*piVar2,piVar2[2]
                       ,piVar2[1],(undefined4 *)piVar2[3]);
  if ((char)uVar3 != '\0') {
    *(int *)((int)this + 0x3188) =
         *(int *)((int)this + 0x3180) + *(int *)((int)this + 0x3184) * 0x1510 + 0x510;
    uVar3 = FUN_10017e1b(this,*(LPVOID *)((int)this + 0xd8));
    if (((((char)uVar3 != '\0') && (uVar3 = FUN_100180a6((int)this), (char)uVar3 != '\0')) &&
        (uVar3 = FUN_100181fc((int)this), (char)uVar3 != '\0')) &&
       (uVar3 = FUN_1001814e((int)this), (char)uVar3 != '\0')) {
      FUN_10019220((int)this);
      FUN_1001d98d(this,*(undefined4 *)((int)this + 0x3180),(int)param_1,param_3);
      FUN_10018ccc(this);
      uVar3 = FUN_1001c0c1((int *)((int)this + 0x32b8));
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_10029445((void *)((int)this + 0x3780));
        if ((char)uVar3 != '\0') {
          iVar1 = *(int *)((int)param_1 + 0x33);
          if (iVar1 == 1) {
LAB_100190d5:
            uVar3 = FUN_10028d5f(*(int *)((int)this + 0xc9fc));
            if ((char)uVar3 != '\0') {
LAB_100190e4:
              LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3180) + 0x4a0));
              return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
            }
          }
          else if (iVar1 == 2) {
            uVar3 = FUN_10028d5f(*(int *)((int)this + 0xc9fc));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_10028d5f(*(int *)((int)this + 0xca00));
              if ((char)uVar3 != '\0') goto LAB_100190e4;
LAB_10019074:
              FUN_1002898e(*(int *)((int)this + 0xc9fc));
            }
          }
          else {
            if (iVar1 != 3) goto LAB_100190d5;
            uVar3 = FUN_10028d5f(*(int *)((int)this + 0xc9fc));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_10028d5f(*(int *)((int)this + 0xca00));
              if ((char)uVar3 != '\0') {
                uVar3 = FUN_10028d5f(*(int *)((int)this + 0xca04));
                if ((char)uVar3 != '\0') goto LAB_100190e4;
                FUN_1002898e(*(int *)((int)this + 0xca00));
              }
              goto LAB_10019074;
            }
          }
          FUN_1002bbed((int)this + 0x3780);
        }
        FUN_1001c238((int *)((int)this + 0x32b8));
      }
      FUN_10018339((int)this);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3180) + 0x4a0));
  uVar4 = extraout_EAX;
LAB_100190aa:
  return uVar4 & 0xffffff00;
}

