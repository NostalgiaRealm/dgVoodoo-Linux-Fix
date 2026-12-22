/*
 * FUN_1000b174 at 1000b174
 * uint __thiscall FUN_1000b174(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1000b174-1000b3c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000b174(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  WNDPROC pWVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar6;
  uint uVar7;
  
  uVar5 = DAT_1005fa00;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  pWVar3 = FUN_100489c2(uVar5,&PTR_s_DGD3D12ROOT_1005f5b8,0);
  *(WNDPROC *)((int)this + 0x3680) = pWVar3;
  uVar7 = 0;
  if (pWVar3 == (WNDPROC)0x0) goto LAB_1000b389;
  piVar1 = (int *)((int)this + 0x36bc);
  FUN_10056aff(piVar1,0,0x80);
  uVar7 = 0xb000;
  if ((*param_1 != 5) && (*param_1 == 6)) {
    uVar7 = 0xc000;
  }
  uVar7 = FUN_100412a5(*(void **)((int)this + 0x3680),*(int *)((int)this + 0x3684),uVar7);
  if ((char)uVar7 == '\0') goto LAB_1000b389;
  *(int *)((int)this + 0x3688) =
       *(int *)((int)this + 0x3680) + *(int *)((int)this + 0x3684) * 0x1700 + 0x6c0;
  iVar4 = FUN_100099b8((int)this);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    uVar5 = FUN_10009c5d(this,*(uint *)((int)this + 0xdc));
    if ((((char)uVar5 != '\0') && (uVar5 = FUN_10009e06((int)this), (char)uVar5 != '\0')) &&
       (uVar5 = FUN_10009fdc((int)this), (char)uVar5 != '\0')) {
      FUN_1000a09f((int)this);
      FUN_1000ea58(this,*(undefined4 *)((int)this + 0x3680),(int)param_1,param_3);
      *(undefined4 *)((int)this + 0xd6e8) = *(undefined4 *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0xd6ec) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xd6e0) = 0;
      *(undefined4 *)((int)this + 0xd6e4) = 0;
      FUN_10043691((void *)(*(int *)(*(int *)((int)this + 0x3688) + 0x134c) + 4),'\0');
      FUN_100438ca(*(void **)(*(int *)((int)this + 0x3688) + 0x1344),*(uint *)((int)this + 0x3698),0
                   ,1,0x80);
      uVar5 = FUN_10010f4f((int *)((int)this + 0x3940));
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_1001ccd3((void *)((int)this + 0x42e8));
        if ((char)uVar5 != '\0') {
          iVar4 = *(int *)((int)param_1 + 0x33);
          if (iVar4 == 1) {
LAB_1000b3b6:
            bVar2 = FUN_1001c5fb((int)this + 0x4668);
            uVar6 = extraout_var_01;
            if (bVar2) {
LAB_1000b3c5:
              return CONCAT31(uVar6,1);
            }
          }
          else if (iVar4 == 2) {
            bVar2 = FUN_1001c5fb((int)this + 0x4668);
            if (bVar2) {
              bVar2 = FUN_1001c5fb((int)this + 0x768c);
              uVar6 = extraout_var_00;
              if (bVar2) goto LAB_1000b3c5;
LAB_1000b346:
              FUN_1001c6c0((int)this + 0x4668);
            }
          }
          else {
            if (iVar4 != 3) goto LAB_1000b3b6;
            bVar2 = FUN_1001c5fb((int)this + 0x4668);
            if (bVar2) {
              bVar2 = FUN_1001c5fb((int)this + 0x768c);
              if (bVar2) {
                bVar2 = FUN_1001c5fb((int)this + 0xa6b0);
                uVar6 = extraout_var;
                if (bVar2) goto LAB_1000b3c5;
                FUN_1001c6c0((int)this + 0x768c);
              }
              goto LAB_1000b346;
            }
          }
          FUN_1001c851((int)this + 0x42e8);
        }
        FUN_10011123((int *)((int)this + 0x3940));
      }
      FUN_1000a175((int)this);
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  uVar7 = FUN_100415a8(*(void **)((int)this + 0x3680),*(int *)((int)this + 0x3684));
LAB_1000b389:
  return uVar7 & 0xffffff00;
}

