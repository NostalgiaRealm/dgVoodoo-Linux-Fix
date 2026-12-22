/*
 * FUN_1009268c at 1009268c
 * undefined __thiscall FUN_1009268c(void * this, int param_1, float param_2)
 * Address ranges: 1009268c-100927da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009268c(void *this,int param_1,float param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  
  if (*(float *)((int)this + param_1 * 4 + 0x430) == param_2) {
    return;
  }
  if (param_1 == 0x9a) {
    if ((*(int *)((int)this + 0x66fc) == 0) || (*(int *)((int)this + 0x66fc) == 0x1002)) {
      if (param_2 == 7.464998e-10) {
        if ((*(char *)((int)this + 0x6701) != '\0') || (*(char *)((int)this + 0x6702) != '\0')) {
          uVar2 = 0;
LAB_100927c2:
          (**(code **)(**(int **)((int)this + 0x14) + 0xdc))(uVar2);
          goto LAB_100927cd;
        }
      }
      else if (param_2 == 2.9859992e-09) {
LAB_10092708:
        if (*(char *)((int)this + 0x6701) != '\0') {
          uVar2 = 1;
          goto LAB_100927c2;
        }
      }
      else if (param_2 == 3.630206e+12) {
LAB_10092718:
        if ((*(char *)((int)this + 0x6702) != '\0') && (*(char *)((int)this + 0x12) != '\0')) {
          uVar2 = 2;
          goto LAB_100927c2;
        }
      }
    }
LAB_1009274d:
    (**(code **)(**(int **)((int)this + 0x14) + 0x48))(param_1,param_2);
  }
  else {
    if (param_1 == 0xa6) {
      pfVar1 = (float *)(*(int *)((int)this + 0x6704) + 0xb0);
      if (*pfVar1 <= param_2 && param_2 != *pfVar1) {
        param_2 = *(float *)(*(int *)((int)this + 0x6704) + 0xb0);
      }
    }
    else {
      if (param_1 == 0xb5) {
        if ((*(int *)((int)this + 0x66fc) == 0) || (*(int *)((int)this + 0x66fc) == 0x10de)) {
          if (param_2 == 0.0) {
            if ((*(char *)((int)this + 0x6701) != '\0') || (*(char *)((int)this + 0x6702) != '\0'))
            {
              (**(code **)(**(int **)((int)this + 0x14) + 0xdc))(0);
            }
          }
          else {
            if (param_2 == 12.082843) goto LAB_10092718;
            if (param_2 == 207.32912) goto LAB_10092708;
          }
        }
        goto LAB_1009274d;
      }
      if ((param_1 == 0xb8) && ((*(uint *)(*(int *)((int)this + 0x6704) + 0x1c) & 0x1000000) == 0))
      goto LAB_100927cd;
    }
    FUN_10017d24(this,param_1,(int)param_2);
  }
LAB_100927cd:
  *(float *)((int)this + param_1 * 4 + 0x430) = param_2;
  return;
}

