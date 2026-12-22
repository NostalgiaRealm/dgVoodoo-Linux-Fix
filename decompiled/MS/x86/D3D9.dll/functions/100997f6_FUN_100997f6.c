/*
 * FUN_100997f6 at 100997f6
 * int __stdcall FUN_100997f6(uint param_1, uint * param_2, undefined4 * param_3)
 * Address ranges: 100997f6-100999cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_100997f6(uint param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int local_4ab0 [4777];
  uint local_c;
  int local_8;
  
  puVar3 = param_2;
  uVar2 = param_1;
  local_8 = -0x7789f794;
  if (param_2 == (uint *)0x0) {
    return -0x7789f794;
  }
  if (param_3 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  FUN_10003eef((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 - 0x58e4) >> 2) & 1);
  uVar1 = *puVar3;
  if ((((uVar1 == 0xfffe0100) || (uVar1 == 0xfffe0101)) || (uVar1 == 0xfffe0200)) ||
     ((uVar1 == 0xfffe0201 || (uVar1 == 0xfffe0300)))) {
    FUN_100d150c(local_4ab0,0,0x4aa4);
    param_1 = 0;
    local_c = *(uint *)(*(int *)(uVar2 + 0x50) + 0xc4);
    if (local_c < uVar1) {
      uVar9 = 0x7fffffff;
    }
    else {
      uVar9 = *(uint *)(*(int *)(uVar2 + 0x50) + 0x128);
    }
    uVar5 = uVar1 >> 8 & 0xff;
    if (uVar5 == 1) {
      cVar4 = FUN_100172ff((int *)puVar3,(short)*(undefined4 *)(uVar2 - 0x58e0),uVar9,local_4ab0,
                           (int *)&param_1);
    }
    else if (uVar5 == 2) {
      cVar4 = FUN_100a24fd(puVar3,(short)*(undefined4 *)(uVar2 - 0x58e0),local_4ab0,(int *)&param_1)
      ;
    }
    else {
      if (uVar5 != 3) goto LAB_100999be;
      uVar6 = FUN_100a3591(puVar3,(short)*(undefined4 *)(uVar2 - 0x58e0),uVar9,local_4ab0,&param_1);
      cVar4 = (char)uVar6;
    }
    if (((cVar4 != '\0') && (uVar1 <= local_c)) &&
       (puVar7 = (undefined4 *)FUN_100d0a95(0x1c), puVar7 != (undefined4 *)0x0)) {
      puVar7[3] = puVar7;
      puVar7[1] = 0;
      puVar7[4] = uVar2 - 0x66b4;
      puVar7[2] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      *puVar7 = &PTR_FUN_100d870c;
      iVar8 = FUN_1009b91d((void *)(uVar2 + 100),(uint)puVar7,puVar3,param_1,local_4ab0);
      if (iVar8 != 0) {
        puVar7[5] = *(undefined4 *)(iVar8 + 0x85c);
        puVar7[6] = param_1;
        iVar8 = FUN_1009eb44((int)puVar7,0x100d23b0,param_3);
        local_8 = iVar8;
        if (-1 < iVar8) {
          FUN_10003f38((char *)((int)&param_2 + 3));
          return iVar8;
        }
        puVar7[5] = 0;
        puVar7[6] = 0;
      }
      *puVar7 = &PTR_FUN_100d870c;
      FUN_100d0aac(puVar7);
    }
  }
LAB_100999be:
  FUN_10003f38((char *)((int)&param_2 + 3));
  return local_8;
}

