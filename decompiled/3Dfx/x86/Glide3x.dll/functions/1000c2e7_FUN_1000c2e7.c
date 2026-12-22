/*
 * FUN_1000c2e7 at 1000c2e7
 * undefined4 __thiscall FUN_1000c2e7(void * this, void * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1000c2e7-1000c4ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000c2e7(void *this,void *param_1,undefined4 param_2,undefined4 param_3)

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
  this_00 = FUN_10045677(uVar3,&PTR_s_DGD3D11ROOT_1005b464,0);
  *(WNDPROC *)((int)this + 0x3300) = this_00;
  uVar4 = 0;
  if (this_00 == (WNDPROC)0x0) goto LAB_1000c49d;
  FUN_10046d3d(this_00,uVar5,(int)this);
  piVar2 = (int *)FUN_1003a1bf(param_1,local_18);
  uVar3 = FUN_1004262b(*(void **)((int)this + 0x3300),*(int *)((int)this + 0x3304),*piVar2,piVar2[2]
                       ,piVar2[1],(undefined4 *)piVar2[3]);
  if ((char)uVar3 != '\0') {
    *(int *)((int)this + 0x3308) =
         *(int *)((int)this + 0x3300) + *(int *)((int)this + 0x3304) * 0x1510 + 0x510;
    uVar3 = FUN_1000b297(this,*(LPVOID *)((int)this + 0xd8));
    if (((((char)uVar3 != '\0') && (uVar3 = FUN_1000b522((int)this), (char)uVar3 != '\0')) &&
        (uVar3 = FUN_1000b678((int)this), (char)uVar3 != '\0')) &&
       (uVar3 = FUN_1000b5ca((int)this), (char)uVar3 != '\0')) {
      FUN_1000c613((int)this);
      FUN_1000d7db(this,*(undefined4 *)((int)this + 0x3300),(int)param_1,param_3);
      FUN_1000c113(this);
      uVar3 = FUN_1000fc77((int *)((int)this + 0x3438));
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_1001c7f1((void *)((int)this + 0x3d10));
        if ((char)uVar3 != '\0') {
          iVar1 = *(int *)((int)param_1 + 0x33);
          if (iVar1 == 1) {
LAB_1000c4c8:
            uVar3 = FUN_1001c0eb(*(int *)((int)this + 0xd140));
            if ((char)uVar3 != '\0') {
LAB_1000c4d7:
              LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3300) + 0x4a0));
              return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
            }
          }
          else if (iVar1 == 2) {
            uVar3 = FUN_1001c0eb(*(int *)((int)this + 0xd140));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_1001c0eb(*(int *)((int)this + 0xd144));
              if ((char)uVar3 != '\0') goto LAB_1000c4d7;
LAB_1000c467:
              FUN_1001bd1a(*(int *)((int)this + 0xd140));
            }
          }
          else {
            if (iVar1 != 3) goto LAB_1000c4c8;
            uVar3 = FUN_1001c0eb(*(int *)((int)this + 0xd140));
            if ((char)uVar3 != '\0') {
              uVar3 = FUN_1001c0eb(*(int *)((int)this + 0xd144));
              if ((char)uVar3 != '\0') {
                uVar3 = FUN_1001c0eb(*(int *)((int)this + 0xd148));
                if ((char)uVar3 != '\0') goto LAB_1000c4d7;
                FUN_1001bd1a(*(int *)((int)this + 0xd144));
              }
              goto LAB_1000c467;
            }
          }
          FUN_1001f1de((int)this + 0x3d10);
        }
        FUN_1000fdee((int *)((int)this + 0x3438));
      }
      FUN_1000b7b5((int)this);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x3300) + 0x4a0));
  uVar4 = extraout_EAX;
LAB_1000c49d:
  return uVar4 & 0xffffff00;
}

