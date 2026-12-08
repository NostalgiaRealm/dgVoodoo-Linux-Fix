/*
 * FUN_1000c35c at 1000c35c
 * undefined4 __thiscall FUN_1000c35c(void * this, void * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1000c35c-1000c561
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000c35c(void *this,void *param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar3 = DAT_1005b820;
  uVar5 = 0;
  *(void **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  this_00 = FUN_10045004(uVar3,&PTR_s_DGD3D11ROOT_1005b464,0);
  *(WNDPROC *)((int)this + 0x3300) = this_00;
  uVar4 = 0;
  if (this_00 == (WNDPROC)0x0) goto LAB_1000c512;
  FUN_100465d5(this_00,uVar5,(int)this);
  piVar2 = (int *)FUN_10039a68(param_1,local_18);
  uVar3 = FUN_10041f91(*(void **)((int)this + 0x3300),*(int *)((int)this + 0x3304),*piVar2,piVar2[2]
                       ,piVar2[1],(undefined4 *)piVar2[3]);
  if ((char)uVar3 != '\0') {
    *(int *)((int)this + 0x3308) =
         *(int *)((int)this + 0x3300) + *(int *)((int)this + 0x3304) * 0x1510 + 0x510;
    uVar3 = FUN_1000b2cd(this,*(LPVOID *)((int)this + 0xd8));
    if (((((char)uVar3 != '\0') && (uVar3 = FUN_1000b558((int)this), (char)uVar3 != '\0')) &&
        (uVar3 = FUN_1000b6ae((int)this), (char)uVar3 != '\0')) &&
       (uVar3 = FUN_1000b600((int)this), (char)uVar3 != '\0')) {
      FUN_1000c69b((int)this);
      FUN_1000d86e(this,*(undefined4 *)((int)this + 0x3300),(int)param_1,param_3);
      FUN_1000c188(this);
      uVar3 = FUN_1000fcfa((int *)((int)this + 0x3438));
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_1001c828((void *)((int)this + 0x3d10));
        if ((char)uVar3 != '\0') {
          iVar1 = *(int *)((int)param_1 + 0x33);
          if (iVar1 == 1) {
LAB_1000c53d:
            uVar3 = FUN_1001c123(*(int *)((int)this + 0xd140));
            if ((char)uVar3 != '\0') {
LAB_1000c54c:
              LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3300) + 0x4a0));
              return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
            }
          }
          else if (iVar1 == 2) {
            uVar3 = FUN_1001c123(*(int *)((int)this + 0xd140));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_1001c123(*(int *)((int)this + 0xd144));
              if ((char)uVar3 != '\0') goto LAB_1000c54c;
LAB_1000c4dc:
              FUN_1001bd52(*(int *)((int)this + 0xd140));
            }
          }
          else {
            if (iVar1 != 3) goto LAB_1000c53d;
            uVar3 = FUN_1001c123(*(int *)((int)this + 0xd140));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_1001c123(*(int *)((int)this + 0xd144));
              if ((char)uVar3 != '\0') {
                uVar3 = FUN_1001c123(*(int *)((int)this + 0xd148));
                if ((char)uVar3 != '\0') goto LAB_1000c54c;
                FUN_1001bd52(*(int *)((int)this + 0xd144));
              }
              goto LAB_1000c4dc;
            }
          }
          FUN_1001f238((int)this + 0x3d10);
        }
        FUN_1000fe71((int *)((int)this + 0x3438));
      }
      FUN_1000b7f8((int)this);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3300) + 0x4a0));
  uVar4 = extraout_EAX;
LAB_1000c512:
  return uVar4 & 0xffffff00;
}

