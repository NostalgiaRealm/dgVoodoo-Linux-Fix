/*
 * FUN_10016ec3 at 10016ec3
 * uint __thiscall FUN_10016ec3(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10016ec3-10017117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10016ec3(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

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
  pWVar3 = FUN_1004250e(uVar6,&PTR_s_DGD3D12ROOT_10059328,0);
  *(WNDPROC *)((int)this + 0x3180) = pWVar3;
  uVar4 = 0;
  if (pWVar3 == (WNDPROC)0x0) goto LAB_100170d8;
  piVar1 = (int *)((int)this + 0x31bc);
  FUN_100504a1(piVar1,0,0x80);
  uVar4 = 0xb000;
  if ((*param_1 != 5) && (*param_1 == 6)) {
    uVar4 = 0xc000;
  }
  uVar4 = FUN_1003ace8(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),uVar4);
  if ((char)uVar4 == '\0') goto LAB_100170d8;
  *(int *)((int)this + 0x3188) =
       *(int *)((int)this + 0x3180) + *(int *)((int)this + 0x3184) * 0x1700 + 0x6c0;
  iVar5 = FUN_10015622((int)this);
  *piVar1 = iVar5;
  if (iVar5 != 0) {
    uVar6 = FUN_100158a2(this,*(uint *)((int)this + 0xd8));
    if ((((char)uVar6 != '\0') && (uVar6 = FUN_10015a4b((int)this), (char)uVar6 != '\0')) &&
       (uVar6 = FUN_10015c21((int)this), (char)uVar6 != '\0')) {
      FUN_10015ce4((int)this);
      FUN_1001d448(this,*(undefined4 *)((int)this + 0x3180),(int)param_1,param_3);
      *(undefined4 *)((int)this + 0xca60) = *(undefined4 *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0xca64) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xca58) = 0;
      *(undefined4 *)((int)this + 0xca5c) = 0;
      FUN_1003d153((void *)(*(int *)(*(int *)((int)this + 0x3188) + 0x134c) + 4),'\0');
      FUN_1003d391(*(void **)(*(int *)((int)this + 0x3188) + 0x1344),*(uint *)((int)this + 0x3198),0
                   ,1,0x80);
      uVar6 = FUN_1001bb75((int *)((int)this + 0x3440));
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_10027352((void *)((int)this + 0x3950));
        if ((char)uVar6 != '\0') {
          iVar5 = *(int *)((int)param_1 + 0x33);
          if (iVar5 == 1) {
LAB_10017105:
            bVar2 = FUN_10026def((int)this + 0x39e0);
            uVar7 = extraout_var_01;
            if (bVar2) {
LAB_10017114:
              return CONCAT31(uVar7,1);
            }
          }
          else if (iVar5 == 2) {
            bVar2 = FUN_10026def((int)this + 0x39e0);
            if (bVar2) {
              bVar2 = FUN_10026def((int)this + 0x6a04);
              uVar7 = extraout_var_00;
              if (bVar2) goto LAB_10017114;
LAB_10017095:
              FUN_10026eb4((int)this + 0x39e0);
            }
          }
          else {
            if (iVar5 != 3) goto LAB_10017105;
            bVar2 = FUN_10026def((int)this + 0x39e0);
            if (bVar2) {
              bVar2 = FUN_10026def((int)this + 0x6a04);
              if (bVar2) {
                bVar2 = FUN_10026def((int)this + 0x9a28);
                uVar7 = extraout_var;
                if (bVar2) goto LAB_10017114;
                FUN_10026eb4((int)this + 0x6a04);
              }
              goto LAB_10017095;
            }
          }
          FUN_1002702f((int)this + 0x3950);
        }
        FUN_1001bcec((int *)((int)this + 0x3440));
      }
      FUN_10015dba((int)this);
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  uVar4 = FUN_1003afed(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184));
LAB_100170d8:
  return uVar4 & 0xffffff00;
}

