/*
 * FUN_1001724f at 1001724f
 * uint __thiscall FUN_1001724f(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1001724f-100174a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1001724f(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  WNDPROC pWVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar7;
  
  uVar6 = DAT_1005974c;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  pWVar3 = FUN_1004289e(uVar6,&PTR_s_DGD3D12ROOT_10059328,0);
  *(WNDPROC *)((int)this + 0x3180) = pWVar3;
  uVar4 = 0;
  if (pWVar3 == (WNDPROC)0x0) goto LAB_10017464;
  piVar1 = (int *)((int)this + 0x31bc);
  FUN_10050821(piVar1,0,0x80);
  uVar4 = 0xb000;
  if ((*param_1 != 5) && (*param_1 == 6)) {
    uVar4 = 0xc000;
  }
  uVar4 = FUN_1003b078(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),uVar4);
  if ((char)uVar4 == '\0') goto LAB_10017464;
  *(int *)((int)this + 0x3188) =
       *(int *)((int)this + 0x3180) + *(int *)((int)this + 0x3184) * 0x1700 + 0x6c0;
  iVar5 = FUN_100159ae((int)this);
  *piVar1 = iVar5;
  if (iVar5 != 0) {
    uVar6 = FUN_10015c2e(this,*(uint *)((int)this + 0xd8));
    if ((((char)uVar6 != '\0') && (uVar6 = FUN_10015dd7((int)this), (char)uVar6 != '\0')) &&
       (uVar6 = FUN_10015fad((int)this), (char)uVar6 != '\0')) {
      FUN_10016070((int)this);
      FUN_1001d7d1(this,*(undefined4 *)((int)this + 0x3180),(int)param_1,param_3);
      *(undefined4 *)((int)this + 0xca60) = *(undefined4 *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0xca64) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xca58) = 0;
      *(undefined4 *)((int)this + 0xca5c) = 0;
      FUN_1003d4e3((void *)(*(int *)(*(int *)((int)this + 0x3188) + 0x134c) + 4),'\0');
      FUN_1003d721(*(void **)(*(int *)((int)this + 0x3188) + 0x1344),*(uint *)((int)this + 0x3198),0
                   ,1,0x80);
      uVar6 = FUN_1001befe((int *)((int)this + 0x3440));
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_100276d8((void *)((int)this + 0x3950));
        if ((char)uVar6 != '\0') {
          iVar5 = *(int *)((int)param_1 + 0x33);
          if (iVar5 == 1) {
LAB_10017491:
            bVar2 = FUN_10027175((int)this + 0x39e0);
            uVar7 = extraout_var_01;
            if (bVar2) {
LAB_100174a0:
              return CONCAT31(uVar7,1);
            }
          }
          else if (iVar5 == 2) {
            bVar2 = FUN_10027175((int)this + 0x39e0);
            if (bVar2) {
              bVar2 = FUN_10027175((int)this + 0x6a04);
              uVar7 = extraout_var_00;
              if (bVar2) goto LAB_100174a0;
LAB_10017421:
              FUN_1002723a((int)this + 0x39e0);
            }
          }
          else {
            if (iVar5 != 3) goto LAB_10017491;
            bVar2 = FUN_10027175((int)this + 0x39e0);
            if (bVar2) {
              bVar2 = FUN_10027175((int)this + 0x6a04);
              if (bVar2) {
                bVar2 = FUN_10027175((int)this + 0x9a28);
                uVar7 = extraout_var;
                if (bVar2) goto LAB_100174a0;
                FUN_1002723a((int)this + 0x6a04);
              }
              goto LAB_10017421;
            }
          }
          FUN_100273b5((int)this + 0x3950);
        }
        FUN_1001c075((int *)((int)this + 0x3440));
      }
      FUN_10016146((int)this);
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  uVar4 = FUN_1003b37d(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184));
LAB_10017464:
  return uVar4 & 0xffffff00;
}

