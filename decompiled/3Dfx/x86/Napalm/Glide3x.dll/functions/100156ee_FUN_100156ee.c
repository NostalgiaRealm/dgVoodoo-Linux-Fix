/*
 * FUN_100156ee at 100156ee
 * undefined __thiscall FUN_100156ee(void * this, undefined4 param_1, undefined4 param_2, int param_3, float param_4, float param_5, undefined4 param_6)
 * Address ranges: 100156ee-1001583e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100156ee(void *this,undefined4 param_1,undefined4 param_2,int param_3,float param_4,
            float param_5,undefined4 param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  
  iVar3 = param_3;
  puVar4 = FUN_1003dfbb((void *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1670),
                        (byte *)&PTR_s_POSITION_1005f6f0,(undefined4 *)0x1);
  FUN_1000a6f6(*(void **)((int)this + 0x138),5,puVar4,*(undefined4 *)((int)this + 0x998),
               *(undefined4 *)((int)this + 0x970));
  FUN_1000b0d9(*(void **)((int)this + 0x138),(char)param_6);
  param_3 = 0;
  iVar5 = FUN_10012f19(this,extraout_ECX,&param_3);
  param_6 = 0;
  fVar1 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)(int)param_5;
  if ((int)param_5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (param_3 != 0) {
    iVar6 = iVar5 * 0x10;
    *(undefined4 *)(iVar6 + param_3) = 0;
    *(undefined4 *)(iVar6 + 4 + param_3) = 0;
    *(int *)(iVar6 + 8 + param_3) = iVar3;
    *(undefined4 *)(iVar6 + 0xc + param_3) = 0;
    *(float *)(iVar6 + 0x10 + param_3) = fVar1;
    *(undefined4 *)(iVar6 + 0x14 + param_3) = 0;
    *(int *)(iVar6 + 0x18 + param_3) = iVar3;
    *(undefined4 *)(iVar6 + 0x1c + param_3) = 0;
    *(undefined4 *)(iVar6 + 0x20 + param_3) = 0;
    *(float *)(iVar6 + 0x24 + param_3) = fVar2;
    *(int *)(iVar6 + 0x28 + param_3) = iVar3;
    *(undefined4 *)(iVar6 + 0x2c + param_3) = 0;
    *(float *)(iVar6 + 0x30 + param_3) = fVar1;
    *(float *)(iVar6 + 0x34 + param_3) = fVar2;
    *(int *)(iVar6 + 0x38 + param_3) = iVar3;
    *(undefined4 *)(iVar6 + 0x3c + param_3) = 0;
    param_4 = fVar1;
    param_5 = fVar2;
    FUN_1003f41c(*(int *)((int)this + 0x9a0) + 0x38);
    FUN_1000b061(*(void **)((int)this + 0x138),*(int *)((int)this + 0x9a0),0x10,0,0);
    FUN_1004485d(*(int *)(*(int *)(*(int *)((int)this + 0x138) + 0x3688) + 0x1344),4,1,iVar5,0);
  }
  return;
}

