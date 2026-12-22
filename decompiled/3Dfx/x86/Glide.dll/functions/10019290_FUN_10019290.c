/*
 * FUN_10019290 at 10019290
 * undefined4 __thiscall FUN_10019290(void * this, void * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10019290-10019495
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10019290(void *this,void *param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar3 = DAT_1005a74c;
  uVar5 = 0;
  *(void **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  this_00 = FUN_10042e40(uVar3,&PTR_s_DGD3D11ROOT_1005a3ac,0);
  *(WNDPROC *)((int)this + 0x3180) = this_00;
  uVar4 = 0;
  if (this_00 == (WNDPROC)0x0) goto LAB_10019446;
  FUN_10044506(this_00,uVar5,(int)this);
  piVar2 = (int *)FUN_1003798f(param_1,local_18);
  uVar3 = FUN_1003fdf4(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),*piVar2,piVar2[2]
                       ,piVar2[1],(undefined4 *)piVar2[3]);
  if ((char)uVar3 != '\0') {
    *(int *)((int)this + 0x3188) =
         *(int *)((int)this + 0x3180) + *(int *)((int)this + 0x3184) * 0x1510 + 0x510;
    uVar3 = FUN_100181b7(this,*(LPVOID *)((int)this + 0xd8));
    if (((((char)uVar3 != '\0') && (uVar3 = FUN_10018442((int)this), (char)uVar3 != '\0')) &&
        (uVar3 = FUN_10018598((int)this), (char)uVar3 != '\0')) &&
       (uVar3 = FUN_100184ea((int)this), (char)uVar3 != '\0')) {
      FUN_100195bc((int)this);
      FUN_1001dd26(this,*(undefined4 *)((int)this + 0x3180),(int)param_1,param_3);
      FUN_10019068(this);
      uVar3 = FUN_1001c45a((int *)((int)this + 0x32b8));
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_100297de((void *)((int)this + 0x3780));
        if ((char)uVar3 != '\0') {
          iVar1 = *(int *)((int)param_1 + 0x33);
          if (iVar1 == 1) {
LAB_10019471:
            uVar3 = FUN_100290f8(*(int *)((int)this + 0xc9fc));
            if ((char)uVar3 != '\0') {
LAB_10019480:
              LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3180) + 0x4a0));
              return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
            }
          }
          else if (iVar1 == 2) {
            uVar3 = FUN_100290f8(*(int *)((int)this + 0xc9fc));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_100290f8(*(int *)((int)this + 0xca00));
              if ((char)uVar3 != '\0') goto LAB_10019480;
LAB_10019410:
              FUN_10028d27(*(int *)((int)this + 0xc9fc));
            }
          }
          else {
            if (iVar1 != 3) goto LAB_10019471;
            uVar3 = FUN_100290f8(*(int *)((int)this + 0xc9fc));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_100290f8(*(int *)((int)this + 0xca00));
              if ((char)uVar3 != '\0') {
                uVar3 = FUN_100290f8(*(int *)((int)this + 0xca04));
                if ((char)uVar3 != '\0') goto LAB_10019480;
                FUN_10028d27(*(int *)((int)this + 0xca00));
              }
              goto LAB_10019410;
            }
          }
          FUN_1002bf86((int)this + 0x3780);
        }
        FUN_1001c5d1((int *)((int)this + 0x32b8));
      }
      FUN_100186d5((int)this);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3180) + 0x4a0));
  uVar4 = extraout_EAX;
LAB_10019446:
  return uVar4 & 0xffffff00;
}

