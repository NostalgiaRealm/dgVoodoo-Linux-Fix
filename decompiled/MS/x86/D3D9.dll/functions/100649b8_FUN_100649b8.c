/*
 * FUN_100649b8 at 100649b8
 * undefined __thiscall FUN_100649b8(void * this, int * param_1, int * param_2, uint param_3)
 * Address ranges: 100649b8-10064eaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100649b8(void *this,int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  iVar1 = param_3 + 0x18;
  *(undefined4 *)(param_3 + 0x4b4) = 0;
  *(undefined4 *)(param_3 + 0x4b0) = 0;
  *(undefined4 *)(param_3 + 0x4ac) = 0;
  *(undefined4 *)(param_3 + 0x4c0) = 0;
  *(undefined4 *)(param_3 + 0x4bc) = 0;
  *(undefined4 *)(param_3 + 0x4b8) = 0;
  *(undefined4 *)(param_3 + 0x4cc) = 0;
  *(undefined4 *)(param_3 + 0x4c8) = 0;
  *(undefined4 *)(param_3 + 0x4c4) = 0;
  if (*(char *)(param_3 + 0x530) == '\0') {
    FUN_10067e6a(param_3);
  }
  else {
    FUN_1006710a(param_3);
  }
  *(undefined4 *)(param_3 + 0x484) = 0x110803;
  *(undefined4 *)(param_3 + 0x480) = 0x410803;
  *(undefined4 *)(param_3 + 0x488) = 0x110400;
  *(undefined4 *)(param_3 + 0x48c) = 0x410400;
  *(undefined4 *)(param_3 + 0x490) = 0x20000d00;
  *(undefined4 *)(param_3 + 0x494) = 0x110400;
  *(undefined4 *)(param_3 + 0x498) = 0x110400;
  if ((*(char *)(param_3 + 0x52d) == '\0') || (*(int *)(param_3 + 0x4ac) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    uVar4 = FUN_100c3164(iVar1,1,'\x01');
    *(uint *)(param_3 + 0x494) = uVar4;
    uVar4 = FUN_100c3164(iVar1,3,'\x01');
    uVar5 = FUN_100c3164(iVar1,3,'\x01');
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x10);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x10);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x10);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x56);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0xe);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x10);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x1d);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x37);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x33);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x34);
    FUN_100c3f11((int *)(param_3 + 0x18),param_1,0x1c);
    FUN_100c3202(param_3 + 0x18,uVar5);
    FUN_100c3202(param_3 + 0x18,uVar4);
  }
  piVar6 = (int *)(param_3 + 0x18);
  if (1 < *(uint *)(param_3 + 0x528)) {
    uVar4 = FUN_100c3164((int)piVar6,3,'\x01');
    *(uint *)(param_3 + 0x49c) = uVar4;
    if (bVar2) {
      FUN_100c3f11(piVar6,param_1,0x23);
      FUN_100c3f11(piVar6,param_1,0x1e);
      FUN_100c3f11(piVar6,param_1,0x27);
      FUN_100c3f11(piVar6,param_1,0x4001f);
    }
    else {
      FUN_100c3f11(piVar6,param_1,0x36);
    }
    FUN_100c3f11(piVar6,param_1,0x36);
  }
  if ((((*(uint *)(param_3 + 0x510) & 0x200) == 0) || (*(int *)(param_3 + 0x4ac) == 0)) ||
     (*(int *)(param_3 + 0x4c4) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(param_3 + 0x52e) = uVar3;
  if (((*(uint *)(param_3 + 0x510) & 0x400) == 0) || (*(int *)(param_3 + 0x4b8) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)(param_3 + 0x52f) = uVar3;
  FUN_10064eb0(param_3);
  FUN_1006512e(param_1,param_3);
  FUN_10065610(param_1,param_3);
  FUN_10065863(this,param_1,param_2,param_3);
  FUN_10064fd4(param_3);
  FUN_100c3202((int)piVar6,*(uint *)(param_3 + 0x49c));
  *(undefined4 *)(param_3 + 0x49c) = 0;
  if ((*(uint *)(param_3 + 0x494) & 0x3f00) == 0) {
    FUN_100c3202((int)piVar6,*(uint *)(param_3 + 0x494));
    *(undefined4 *)(param_3 + 0x494) = 0;
  }
  if ((bVar2) && (1 < *(uint *)(param_3 + 0x528))) {
    FUN_100c3f11(piVar6,param_1,0x15);
  }
  return;
}

